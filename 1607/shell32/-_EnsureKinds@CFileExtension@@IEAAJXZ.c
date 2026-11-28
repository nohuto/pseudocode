/*
 * XREFs of ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x18014F3FC
 * Callers:
 *     ?_GetKind@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18014EED0 (-_GetKind@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     AssocCoerceKinds @ 0x180080B84 (AssocCoerceKinds.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180175C60 (-_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_EnsureKinds(CFileExtension *this)
{
  unsigned int v1; // ebx
  PWSTR *v2; // rdi
  __int64 (__fastcall *v3)(CFileSysItemString *__hidden, unsigned __int16 **); // rax
  int RawKinds; // eax
  __int64 v5; // rdx
  LPVOID v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (PWSTR *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = *(__int64 (__fastcall **)(CFileSysItemString *__hidden, unsigned __int16 **))(*(_QWORD *)this + 56LL);
    if ( v3 == CFileSysItemString::_GetRawKinds )
      RawKinds = CFileSysItemString::_GetRawKinds(this, (unsigned __int16 **)&pv);
    else
      RawKinds = v3(this, (unsigned __int16 **)&pv);
    if ( RawKinds >= 0 && (v6 = pv) != 0LL )
    {
      v1 = AssocCoerceKinds((const WCHAR *)pv, v2);
      CoTaskMemFree(pv);
    }
    else
    {
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)v6, v5, &pszPath, 0LL, v8, (char **)v2);
    }
  }
  return v1;
}
