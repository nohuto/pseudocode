/*
 * XREFs of ??1?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAA@XZ @ 0x1800150D8
 * Callers:
 *     _SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle_::_1_::dtor$2 @ 0x1800150A7 (_SystemSettings--ShellMode--ShellModeToggle--ShellModeToggle_--_1_--dtor$2.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::GetValue_::_1_::dtor$0 @ 0x180044DF3 (_SystemSettings--ShellMode--ShellModeToggle--GetValue_--_1_--dtor$0.c)
 *     _TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180094BE6 (_TabletModeAvailabilityEvents--TabletModeAvailabilityEventListener--_scalar_deletin_ea_180094BE6.c)
 *     _SystemSettings::ShellMode::ShellModeConfig::GetValue_::_1_::dtor$0 @ 0x18009528D (_SystemSettings--ShellMode--ShellModeConfig--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModePreference::GetValue_::_1_::dtor$0 @ 0x18009536D (_SystemSettings--ShellMode--ShellModePreference--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::SetValue_::_1_::dtor$0 @ 0x1800958AF (_SystemSettings--ShellMode--ShellModeToggle--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITabletModeController>::~ComPtr<ITabletModeController>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
