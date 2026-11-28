/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18040A9EC
 * Callers:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18001F178 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18001F220 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180409670 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CReadingPaneModuleHost::_UnloadCurrentPreviewer(CReadingPaneModuleHost *this, struct IPropertyBag *a2)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 43);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 32LL))(*((_QWORD *)this + 39));
}
