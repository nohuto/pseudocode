/*
 * XREFs of ?_GetCellAssignor@CPortraitTileLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ @ 0x1805BD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@VCPortraitTileCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPortraitTileCellAssignor@@@12@XZ @ 0x1805BC988 (--$Make@VCPortraitTileCellAssignor@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPortraitTileCellAssi.c)
 */

struct IItemCellAssignor *__fastcall CPortraitTileLayoutResolver::_GetCellAssignor(CPortraitTileLayoutResolver *this)
{
  CPortraitTileCellAssignor **v2; // rax
  CPortraitTileCellAssignor *v3; // rdx
  __int64 v4; // rbx
  CPortraitTileCellAssignor *v5; // rdi
  CPortraitTileCellAssignor *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 31) )
  {
    v2 = Microsoft::WRL::Details::Make<CPortraitTileCellAssignor>(&v7);
    v3 = *v2;
    *v2 = 0LL;
    v4 = *((_QWORD *)this + 31);
    *((_QWORD *)this + 31) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(CPortraitTileCellAssignor *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 24LL))(
      *((_QWORD *)this + 31),
      *((_QWORD *)this + 6));
  }
  return (struct IItemCellAssignor *)*((_QWORD *)this + 31);
}
