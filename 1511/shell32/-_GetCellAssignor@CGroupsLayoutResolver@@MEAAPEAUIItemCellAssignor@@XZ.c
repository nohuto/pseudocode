/*
 * XREFs of ?_GetCellAssignor@CGroupsLayoutResolver@@MEAAPEAUIItemCellAssignor@@XZ @ 0x1805BFB80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@VCGroupsCellAssignor@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupsCellAssignor@@@12@XZ @ 0x1805BDE48 (--$Make@VCGroupsCellAssignor@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCGroupsCellAssignor@@@12@XZ.c)
 */

struct IItemCellAssignor *__fastcall CGroupsLayoutResolver::_GetCellAssignor(CGroupsLayoutResolver *this)
{
  CPortraitTileCellAssignor **v2; // rax
  CPortraitTileCellAssignor *v3; // rdx
  __int64 v4; // rbx
  CPortraitTileCellAssignor *v5; // rdi
  CPortraitTileCellAssignor *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 36) )
  {
    v2 = Microsoft::WRL::Details::Make<CGroupsCellAssignor>(&v7);
    v3 = *v2;
    *v2 = 0LL;
    v4 = *((_QWORD *)this + 36);
    *((_QWORD *)this + 36) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(CPortraitTileCellAssignor *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 36) + 24LL))(
      *((_QWORD *)this + 36),
      *((_QWORD *)this + 6));
  }
  return (struct IItemCellAssignor *)*((_QWORD *)this + 36);
}
