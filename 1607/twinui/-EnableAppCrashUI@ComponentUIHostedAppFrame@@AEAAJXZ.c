/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18048121C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180482540 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1804816E4 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180482424 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180482514 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180482B38 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this)
{
  struct DirectUI::Element **v2; // rsi
  struct IComponentUIHostedAppFrame *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  struct DirectUI::Element *v6; // rbp
  int v7; // eax
  struct DirectUI::Element *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Element *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct DirectUI::Element **)((char *)this + 136);
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((char *)this + 136);
  if ( this )
    v3 = (ComponentUIHostedAppFrame *)((char *)this + 64);
  else
    v3 = 0LL;
  v4 = AppCrashUI::CreateFromMarkup(v3, *((HWND *)this + 14), &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v12;
    v7 = ComponentUIHostedAppFrame::HideApplicationImpl(this, 1);
    v5 = v7;
    if ( v7 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 6),
             &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
             &GUID_00000116_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, 1LL);
      v8 = *v2;
      *v2 = v6;
      v12 = v8;
      v5 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
