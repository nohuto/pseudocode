/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1803EE310
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1803F0480 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180297600 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE05C (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 */

char *__fastcall DebugStringPopupHwnd(wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> *pAgilePopup)
{
  HWND__ *v1; // rbx
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+30h] [rbp+8h] BYREF
  HWND__ *hwndPopUp; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  hwndPopUp = 0LL;
  if ( pAgilePopup->m_ptr )
  {
    spOleWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
    if ( (int)wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                pAgilePopup,
                &GUID_00000114_0000_0000_c000_000000000046,
                (void **)&spOleWindow.ptr_) >= 0 )
      spOleWindow.ptr_->GetWindow(spOleWindow.ptr_, &hwndPopUp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
    v1 = hwndPopUp;
  }
  StringCchPrintfA(s_szHwnd, 0x64uLL, "%p", v1);
  return s_szHwnd;
}
