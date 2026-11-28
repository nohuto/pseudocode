/*
 * XREFs of ?MenuHookWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18053B960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

WNDPROC *__fastcall MenuHookWndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM a4)
{
  WNDPROC *result; // rax
  WNDPROC *v9; // r14
  WNDPROC v10; // rdi
  HWND v11; // [rsp+30h] [rbp-68h] BYREF
  UINT v12; // [rsp+38h] [rbp-60h]
  WPARAM wParam; // [rsp+40h] [rbp-58h]
  LPARAM lParam; // [rsp+48h] [rbp-50h]
  __int64 v15; // [rsp+60h] [rbp-38h] BYREF

  result = (WNDPROC *)GetPropW(hWnd, L"MenuHookProp");
  v9 = result;
  if ( result )
  {
    lParam = a4;
    v10 = result[1];
    wParam = a3;
    v11 = hWnd;
    v12 = Msg;
    if ( (*(unsigned int (__fastcall **)(WNDPROC, HWND *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v11, &v15) )
      return (WNDPROC *)CallWindowProcW(*v9, hWnd, Msg, wParam, lParam);
    else
      return (WNDPROC *)v15;
  }
  return result;
}
