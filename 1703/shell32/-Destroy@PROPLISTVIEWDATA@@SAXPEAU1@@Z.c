/*
 * XREFs of ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1802CFE1C
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1802D0548 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1802D15B4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1802D1878 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PROPLISTVIEWDATA::Destroy(struct PROPLISTVIEWDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SafeRelease<IUpdatableItemSet>((__int64 *)a1);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 1);
  v2 = *((_QWORD *)a1 + 4);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 4);
  v3 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  LocalFree(a1);
}
