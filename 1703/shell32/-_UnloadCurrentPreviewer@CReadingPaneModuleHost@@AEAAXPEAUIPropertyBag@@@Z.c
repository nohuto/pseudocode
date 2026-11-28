/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803991CC
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000D134 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18000D2D0 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180397FB0 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::_UnloadCurrentPreviewer(CReadingPaneModuleHost *this, struct IPropertyBag *a2)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 43);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 32LL))(*((_QWORD *)this + 39));
}
