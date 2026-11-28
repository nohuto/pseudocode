/*
 * XREFs of ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1804F10C0
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804EF5C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1804F0518 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

void __fastcall DevicesUI::_PlayToDestroy(DevicesUI *this)
{
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+30h] [rbp+8h] BYREF

  spCharmSession.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
  if ( (int)_GetPlayToCharmSession(this->_pFlowContract, &spCharmSession.ptr_) >= 0 )
    spCharmSession.ptr_->Stop(spCharmSession.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
}
