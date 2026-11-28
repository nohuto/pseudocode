/*
 * XREFs of ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804F12B8
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804EEF70 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1804F0518 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804F5A18 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleEnumerationComplete(
        DevicesUI *this,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices,
        unsigned int __formal)
{
  IPlayToCharmSession *ptr; // rbx
  int _a2; // eax
  __int64 v7; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPlayingDeviceId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+60h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlayTargetsEnum_Stop, __formal + cHiddenDevices);
  spCharmSession.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
  if ( (int)_GetPlayToCharmSession(this->_pFlowContract, &spCharmSession.ptr_) >= 0 )
  {
    memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
    ptr = spCharmSession.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
    spszPlayingDeviceId._cchStringData = -1LL;
    spszPlayingDeviceId._cchStringDataCapacity = -1LL;
    _a2 = ptr->Refresh(ptr, &spszPlayingDeviceId._pszStringData);
    if ( _a2 >= 0 )
      _a2 = CCollapsibleDeviceList::SelectTile(this->_pDeviceList, spszPlayingDeviceId._pszStringData);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xBu,
        WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
        spszPlayingDeviceId._pszStringData,
        _a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
  }
  v7 = ((__int64 (__fastcall *)(DevicesUI *, DevicesUI *, __int64))this->GetAdjacent)(this, this, 3LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
}
