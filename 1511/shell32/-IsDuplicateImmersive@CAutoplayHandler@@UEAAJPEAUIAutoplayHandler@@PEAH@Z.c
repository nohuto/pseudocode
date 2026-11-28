/*
 * XREFs of ?IsDuplicateImmersive@CAutoplayHandler@@UEAAJPEAUIAutoplayHandler@@PEAH@Z @ 0x180304A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::IsDuplicateImmersive(CAutoplayHandler *this, struct IAutoplayHandler *a2, int *a3)
{
  WCHAR *v6; // rcx
  WCHAR *v7; // rcx
  PCWSTR v9; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+28h] [rbp-30h] BYREF

  psz2 = 0LL;
  v9 = 0LL;
  *a3 = *((_DWORD *)this + 52)
     && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, &psz2) >= 0
     && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 208LL))(a2, &v9) >= 0
     && !StrCmpIW(*((PCWSTR *)this + 3), psz2)
     && !StrCmpIW(*((PCWSTR *)this + 16), v9);
  v6 = (WCHAR *)v9;
  v9 = 0LL;
  CoTaskMemFree(v6);
  v7 = (WCHAR *)psz2;
  psz2 = 0LL;
  CoTaskMemFree(v7);
  return 0LL;
}
