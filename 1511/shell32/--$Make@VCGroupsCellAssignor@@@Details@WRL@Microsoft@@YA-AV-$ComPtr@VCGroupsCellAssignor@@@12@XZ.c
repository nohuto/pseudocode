/*
 * XREFs of ??$Make@VCGroupsCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupsCellAssignor@@@12@XZ @ 0x1805BDE48
 * Callers:
 *     ?_GetCellAssignor@CGroupsLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ @ 0x1805BFB80 (-_GetCellAssignor@CGroupsLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPortraitTileCellAssignor@@QEAA@XZ @ 0x1805BCDD0 (--0CPortraitTileCellAssignor@@QEAA@XZ.c)
 */

CPortraitTileCellAssignor **__fastcall Microsoft::WRL::Details::Make<CGroupsCellAssignor>(
        CPortraitTileCellAssignor **a1)
{
  CPortraitTileCellAssignor *v2; // rax
  CPortraitTileCellAssignor *v3; // rbx

  *a1 = 0LL;
  v2 = (CPortraitTileCellAssignor *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    CPortraitTileCellAssignor::CPortraitTileCellAssignor(v2);
    *(_QWORD *)v3 = &CGroupsCellAssignor::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(CPortraitTileCellAssignor *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
