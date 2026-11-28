/*
 * XREFs of ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F5110
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800BDD40 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800D2388 (-IsDesktopInputContext@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall AltEscHotkeyHandler::v_WndProc(
        AltEscHotkeyHandler *this,
        HWND hwnd,
        unsigned __int64 uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v7; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IAltTabViewHostInternal> altTabHost; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (_DWORD)uMsg != 786 )
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  if ( IsDesktopInputContext((bool)this, (wil::ReportingKind)hwnd, uMsg) )
  {
    altTabHost.ptr_ = 0LL;
    v7 = *(_QWORD *)&this->gap18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&altTabHost);
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHostInternal> *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6,
           &altTabHost);
    if ( v8 >= 0 )
      altTabHost.ptr_->AltEscPressed(altTabHost.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x25u,
        "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
        v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&altTabHost);
  }
  return 0LL;
}
