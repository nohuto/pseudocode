/*
 * XREFs of WOWShellExecute @ 0x1801BD700
 * Callers:
 *     <none>
 * Callees:
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A750 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18004C040 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x18004C094 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BC1E4 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 */

__int64 __fastcall WOWShellExecute(
        HWND a1,
        const CHAR *a2,
        const CHAR *a3,
        const CHAR *a4,
        const CHAR *a5,
        int a6,
        unsigned int (*a7)(const char *, unsigned __int16, const char *))
{
  const CHAR *v7; // rax
  __int64 hInstApp; // rdi
  CShellExecute *v9; // rax
  CShellExecute *v10; // rbx
  struct _SHELLEXECUTEINFOA v12; // [rsp+20h] [rbp-E0h] BYREF
  struct _SHELLEXECUTEINFOW v13; // [rsp+90h] [rbp-70h] BYREF
  HLOCAL hMem[2]; // [rsp+100h] [rbp+0h]

  v7 = byte_18054701A;
  v12.lpVerb = a2;
  if ( a4 )
    v7 = a4;
  v12.hwnd = a1;
  v12.lpFile = a3;
  v12.lpParameters = v7;
  v12.cbSize = 112;
  v12.fMask = 5376;
  v12.lpDirectory = a5;
  v12.nShow = a6;
  memset_0(&v12.hInstApp, 0, 0x38uLL);
  hInstApp = 8LL;
  *(_OWORD *)hMem = 0LL;
  memset_0(&v13, 0, sizeof(v13));
  if ( (unsigned int)CSEIThunkW::Thunk((CSEIThunkW *)&v13, &v12) )
  {
    v9 = (CShellExecute *)operator new((DirectUI *)0x2588, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v9 )
      v10 = CShellExecute::CShellExecute(v9, 0LL, a7);
    else
      v10 = 0LL;
    if ( v10 )
    {
      CShellExecute::ExecuteNormal(v10, &v13);
      CShellExecute::Finalize(v10, &v13);
      hInstApp = (__int64)v13.hInstApp;
      CShellExecute::Release(v10);
    }
  }
  LocalFree(hMem[0]);
  LocalFree(hMem[1]);
  return hInstApp;
}
