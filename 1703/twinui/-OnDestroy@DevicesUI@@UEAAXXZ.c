/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804EF5C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803F6C8C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1804F10C0 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1804F2EB4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1804F5B4C (-Shutdown@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  DeviceFlow *pFlowContract; // rax
  _BOOL8 v3; // r8
  __int64 cTargets; // r9
  unsigned int cOfflineTargetsCount; // ecx
  _BOOL8 v6; // rdx
  IProjectCharmSession *ptr; // rcx
  DirectUI::SimpleTimer *obj; // rcx
  HWND__ *hwndMsgProxy; // rcx
  CCollapsibleDeviceList *pDeviceList; // rcx
  IModernPrintQueue *v11; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && this->_spSqmWriter.ptr_ && !this->_fActionCompleted )
  {
    DevicesUI::_WriteCharmActionSqm(this, DC_DISMISS);
    pFlowContract = this->_pFlowContract;
    LOBYTE(v3) = 0;
    cTargets = 0LL;
    cOfflineTargetsCount = 0;
    if ( pFlowContract )
    {
      LOBYTE(v3) = pFlowContract->contractSupportInfo.fAppTimedOut;
      cTargets = pFlowContract->contractSupportInfo.cTargets;
      cOfflineTargetsCount = pFlowContract->contractSupportInfo.cHiddenTargets;
    }
    WriteCommonSqmData(this->_spSqmWriter.ptr_, (unsigned int)this->_dfFlags, v3, cTargets, cOfflineTargetsCount);
    LOBYTE(v6) = this->_fAppInvoked;
    this->_spSqmWriter.ptr_->WriteDatapointForCancel(this->_spSqmWriter.ptr_, v6);
  }
  if ( this->_dfFlags != DFF_PRINT )
  {
    if ( this->_dfFlags == DFF_PLAYTO )
    {
      DevicesUI::_PlayToDestroy(this);
    }
    else if ( this->_dfFlags == DFF_PROJECT )
    {
      ptr = this->_spProjectCharmSession.ptr_;
      if ( ptr )
        ptr->DisconnectUI(ptr, this->_hwndMsgProxy);
    }
  }
  obj = this->_spPopupDismissTimer._obj;
  if ( obj )
    DirectUI::SimpleTimer::Stop(obj);
  this->_spFlowProvider.ptr_->DisconnectUI(this->_spFlowProvider.ptr_, this->_dfFlags);
  hwndMsgProxy = this->_hwndMsgProxy;
  this->_pFlowContract = 0LL;
  if ( hwndMsgProxy )
    DestroyWindow(hwndMsgProxy);
  pDeviceList = this->_pDeviceList;
  if ( pDeviceList )
    CCollapsibleDeviceList::Shutdown(pDeviceList);
  v11 = this->_spPrintQueue.ptr_;
  if ( v11 )
    v11->Detach(v11);
  FlowUIBase::OnDestroy(this);
}
