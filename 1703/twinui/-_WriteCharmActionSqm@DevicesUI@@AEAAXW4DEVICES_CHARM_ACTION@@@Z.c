/*
 * XREFs of ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1804F2EB4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804EF5C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804F1F20 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804EEA70 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 */

void __fastcall DevicesUI::_WriteCharmActionSqm(DevicesUI *this, DEVICES_CHARM_ACTION action, __int64 a3, _BOOL8 a4)
{
  IDevicesCharmSqmWriter *ptr; // rcx
  DEVICESFLOW_FLAGS dfFlags; // eax
  DeviceFlow *pFlowContract; // rcx
  AgileGitPtr *v9; // rcx
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spPlayToCharmSession; // [rsp+70h] [rbp+8h] BYREF

  ptr = this->_spSqmWriter.ptr_;
  if ( ptr )
  {
    dfFlags = this->_dfFlags;
    if ( dfFlags == DFF_PROJECT )
    {
      LOBYTE(a4) = this->_fShowingError;
      ptr->WriteDatapointForProject(ptr, this->_pFlowContract->contractSupportInfo.cTargets, action, a4);
    }
    else if ( dfFlags == DFF_PLAYTO )
    {
      pFlowContract = this->_pFlowContract;
      spPlayToCharmSession.ptr_ = 0LL;
      v9 = (AgileGitPtr *)&pFlowContract[1];
      if ( v9->_spAgileReference.ptr_
        && (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>(
                  v9,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToCharmSession> >)&spPlayToCharmSession) >= 0 )
      {
        spPlayToCharmSession.ptr_->WriteSqmAction(spPlayToCharmSession.ptr_, action);
      }
      else
      {
        this->_spSqmWriter.ptr_->WriteDatapointForPlay(
          this->_spSqmWriter.ptr_,
          action,
          0,
          0,
          0,
          this->_fAppInvoked,
          0,
          0,
          0,
          0,
          pszStatus);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToCharmSession);
    }
  }
}
