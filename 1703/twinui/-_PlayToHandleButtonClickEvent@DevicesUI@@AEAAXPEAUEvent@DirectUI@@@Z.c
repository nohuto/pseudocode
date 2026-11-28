/*
 * XREFs of ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1110
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F054C (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803F6C8C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804EFA88 (-SetUserLastAccessTime@@YAXPEBG@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1804F0518 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804F26D4 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804F5A18 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  int v5; // eax
  _BOOL8 v6; // r8
  IDevicesCharmSqmWriter *ptr; // rcx
  DeviceFlow *pFlowContract; // rax
  _BOOL8 v9; // rdx
  wchar_t *pszDeviceID; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spPlayToCharmSession; // [rsp+50h] [rbp+20h] BYREF
  IDeviceItemElement *pDeviceItemElement; // [rsp+58h] [rbp+28h] BYREF

  if ( pEvent->peTarget->QueryInterface(
         pEvent->peTarget,
         &GUID_412f42fd_8062_4c98_9e11_71714464587c,
         (void **)&pDeviceItemElement) >= 0
    && pDeviceItemElement->GetDeviceId(pDeviceItemElement, &pszDeviceID) >= 0 )
  {
    spPlayToCharmSession.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToCharmSession);
    if ( (int)_GetPlayToCharmSession(this->_pFlowContract, &spPlayToCharmSession.ptr_) >= 0 )
    {
      CCollapsibleDeviceList::SelectTile(this->_pDeviceList, pszDeviceID);
      if ( CompareStringOrdinal(pszDeviceID, -1, (LPCWCH)L"Local", -1, 0) == 2 )
      {
        if ( spPlayToCharmSession.ptr_->Disconnect(spPlayToCharmSession.ptr_) >= 0 )
          DevicesUI::_StartPopupDismissTimer(this, 1.0);
      }
      else
      {
        SetUserLastAccessTime(pszDeviceID);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          Template_z(v4, &ConnectCharm_Play_Start, pszDeviceID);
        v5 = spPlayToCharmSession.ptr_->Connect(spPlayToCharmSession.ptr_, pszDeviceID);
        LOBYTE(v3) = v5 >= 0;
        this->_fPlayCommandSent = v5 >= 0;
        if ( v5 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          Template_zq(v3, &ConnectCharm_Play_Stop, pszDeviceID, 0);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v3) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
      {
        pFlowContract = this->_pFlowContract;
        LOBYTE(v6) = pFlowContract->contractSupportInfo.fAppTimedOut;
        WriteCommonSqmData(ptr, 2LL, v6, pFlowContract->contractSupportInfo.cTargets, 0);
        LOBYTE(v9) = this->_fAppInvoked;
        this->_spSqmWriter.ptr_->WriteDatapointForPlayTo(this->_spSqmWriter.ptr_, v9, 0, 0);
      }
    }
    CoTaskMemFree(pszDeviceID);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToCharmSession);
  }
}
