/*
 * XREFs of ?_CleanupLayoutAfterOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805BD4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C3070 (-_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z.c)
 */

__int64 __fastcall CPortraitTileLayoutResolver::_CleanupLayoutAfterOperation(
        CPortraitTileLayoutResolver *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)((char *)this + 264) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)a3;
  v4 = CItemLayoutResolver::_Collapse(this, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( (*((_BYTE *)this + 120) & 1) == 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 224LL))(*((_QWORD *)this + 6));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 126LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
