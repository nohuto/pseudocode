/*
 * XREFs of ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180482540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180480728 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18048121C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x180481A94 (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall ComponentUIHostedAppFrame::v_WndProc(HWND *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  __int64 v9; // rbx
  HWND v10; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v11; // rax
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rdi
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h]
  tagRECT Rect; // [rsp+38h] [rbp-40h] BYREF

  v17 = -2LL;
  v9 = 0LL;
  switch ( a3 )
  {
    case 1u:
      ChangeWindowMessageFilterEx(this[1], 0x400u, 1u, 0LL);
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    case 6u:
      return v9;
    case 0x14u:
      SysColor = GetSysColor(5);
      SolidBrush = CreateSolidBrush(SysColor);
      if ( SolidBrush )
      {
        GetClientRect(a2, &Rect);
        FillRect(a4, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1LL;
    case 0x400u:
      if ( !ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
              (ComponentUIHostedAppFrame *)(this - 13),
              (WPARAM)a4,
              lParam) )
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      return 1LL;
  }
  if ( a3 != 1027 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  v10 = this[6];
  if ( v10 )
    SetEvent(v10);
  if ( !*((_BYTE *)this + 89) )
    ComponentUIHostedAppFrame::EnableAppCrashUI((ComponentUIHostedAppFrame *)(this - 13));
  v15 = 0LL;
  *(_QWORD *)&Rect.left = v16;
  v11 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                         (AgileGitPtr *)v16,
                                                         (const struct AgileGitPtr *)(this + 9));
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
              v11,
              &v15) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
  v9 = 1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v9;
}
