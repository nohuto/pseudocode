/*
 * XREFs of ??0CPortraitTileCellAssignor@@QEAA@XZ @ 0x1805BCDD0
 * Callers:
 *     ??$Make@VCPortraitTileCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPortraitTileCellAssignor@@@12@XZ @ 0x1805BC988 (--$Make@VCPortraitTileCellAssignor@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPortraitTileCellAssi.c)
 *     ??$Make@VCGroupsCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupsCellAssignor@@@12@XZ @ 0x1805BDE48 (--$Make@VCGroupsCellAssignor@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCGroupsCellAssignor@@@12@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPortraitTileCellAssignor *__fastcall CPortraitTileCellAssignor::CPortraitTileCellAssignor(
        CPortraitTileCellAssignor *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CPortraitTileCellAssignor *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemCellAssignor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CPortraitTileCellAssignor::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
