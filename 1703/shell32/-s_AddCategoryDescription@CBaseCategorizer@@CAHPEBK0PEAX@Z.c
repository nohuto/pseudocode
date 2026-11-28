/*
 * XREFs of ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z @ 0x18020AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::s_AddCategoryDescription(const unsigned int *a1, const unsigned int *a2, HDPA *a3)
{
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((int (__fastcall **)(HDPA *, _QWORD, void **))*a3 + 8))(a3, *a1, &v5) >= 0
    && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3 + 16, v5) < 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 1LL;
}
