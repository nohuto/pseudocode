/*
 * XREFs of ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180008F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180005B54 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000895C (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnContentsChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 216));
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 0);
  return 0LL;
}
