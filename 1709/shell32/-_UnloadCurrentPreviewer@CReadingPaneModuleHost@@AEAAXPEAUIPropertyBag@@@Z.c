/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18039B04C
 * Callers:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x180005AB4 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180005B54 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180399E30 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::_UnloadCurrentPreviewer(CReadingPaneModuleHost *this, struct IPropertyBag *a2)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 43);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 32LL))(*((_QWORD *)this + 39));
}
