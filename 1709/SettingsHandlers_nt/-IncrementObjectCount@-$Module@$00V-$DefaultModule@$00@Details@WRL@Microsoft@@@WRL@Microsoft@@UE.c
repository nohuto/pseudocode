/*
 * XREFs of ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18000F720
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x18000E44C (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000F484 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F5F0 (--0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount()
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}
