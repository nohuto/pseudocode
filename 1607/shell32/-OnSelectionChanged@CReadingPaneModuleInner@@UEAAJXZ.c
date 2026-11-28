/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177BA0
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180176EE0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x180118A0C (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 216));
  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 216));
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 0);
  return 0LL;
}
