/*
 * XREFs of ??$Make@VCPortraitTileCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPortraitTileCellAssignor@@@12@XZ @ 0x1805BC988
 * Callers:
 *     ?_GetCellAssignor@CPortraitTileLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ @ 0x1805BD8F0 (-_GetCellAssignor@CPortraitTileLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPortraitTileCellAssignor@@QEAA@XZ @ 0x1805BCDD0 (--0CPortraitTileCellAssignor@@QEAA@XZ.c)
 */

CPortraitTileCellAssignor **__fastcall Microsoft::WRL::Details::Make<CPortraitTileCellAssignor>(
        CPortraitTileCellAssignor **a1)
{
  CPortraitTileCellAssignor *v2; // rax
  CPortraitTileCellAssignor *v3; // rbp

  *a1 = 0LL;
  v2 = (CPortraitTileCellAssignor *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPortraitTileCellAssignor::CPortraitTileCellAssignor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CPortraitTileCellAssignor *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
