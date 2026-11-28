/*
 * XREFs of ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z @ 0x1805261B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CBaseCategorizer::s_AddCategoryDescription(const unsigned int *a1, const unsigned int *a2, HDPA *a3)
{
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((int (__fastcall **)(HDPA *, _QWORD, void **))*a3 + 8))(a3, *a1, &v5) >= 0
    && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3 + 16, v5) < 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 1LL;
}
