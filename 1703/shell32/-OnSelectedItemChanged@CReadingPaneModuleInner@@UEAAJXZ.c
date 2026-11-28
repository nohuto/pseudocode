/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180398A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000CC60 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000D134 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 216));
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 1);
  return 0LL;
}
