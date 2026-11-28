/*
 * XREFs of ?_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagVARIANT@@@Z @ 0x18042760C
 * Callers:
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18041FB90 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     StealVariantFromPropVariant @ 0x1805608EC (StealVariantFromPropVariant.c)
 */

__int64 __fastcall CFSFolder::_GetInnateDetailsAsVariant(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        int *a4)
{
  __int64 v4; // rax
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF

  v4 = *((_QWORD *)this + 39);
  memset(&pvar, 0, sizeof(pvar));
  v5 = (*(__int64 (__fastcall **)(char *, _QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, int *, PROPVARIANT *))(v4 + 32))(
         (char *)this + 312,
         0LL,
         a2,
         a3,
         a4,
         &pvar);
  if ( v5 >= 0 )
  {
    v5 = StealVariantFromPropVariant(&pvar);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
