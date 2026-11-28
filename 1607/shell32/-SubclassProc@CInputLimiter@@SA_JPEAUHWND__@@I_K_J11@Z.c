/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801871B0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x180187308 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180187338 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801873D4 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180315F44 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CInputLimiter *dwRefData)
{
  __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 (__fastcall *v11)(HWND, _QWORD, unsigned __int64, LPARAM); // rax
  unsigned int v13; // edx
  unsigned __int64 v14; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  v14 = wParam;
  v8 = wParam;
  v9 = (unsigned int)uMsg;
  switch ( (_DWORD)uMsg )
  {
    case 8:
      CInputLimiter::HideToolTip(dwRefData);
      break;
    case 0x82:
      RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, uIdSubclass);
      if ( dwRefData )
        CInputLimiter::`scalar deleting destructor'(dwRefData, v13);
      break;
    case 0x102:
      if ( (unsigned int)CInputLimiter::OnChar(dwRefData, uMsg, &v14, lParam) )
      {
        v8 = v14;
        break;
      }
      return 0LL;
    case 0x113:
      if ( wParam != 472 )
        break;
      CInputLimiter::HideToolTip(dwRefData);
      return 0LL;
    case 0x302:
      return CInputLimiter::OnPaste(dwRefData, hWnd, wParam, lParam);
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_1806BB158;
  if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1806BB158, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_1806BB158;
  }
  if ( v11 )
    return v11(hWnd, v9, v8, lParam);
  return v6;
}
