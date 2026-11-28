/*
 * XREFs of _PropertyKeyStoreContainsConditionLeaf @ 0x180504768
 * Callers:
 *     _PropertyKeyStoreContainsCondition @ 0x180504618 (_PropertyKeyStoreContainsCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180520D34 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall PropertyKeyStoreContainsConditionLeaf(struct ICondition *a1, __int64 a2)
{
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-40h] BYREF
  struct _tagpropertykey v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)SHGetComparisonInfo(a1, &v7, (enum tagCONDITION_OPERATION *)&v5, &pvar) >= 0 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)a2 + 56LL))(a2, &v7) == 0;
    PropVariantClear(&pvar);
  }
  return v3;
}
