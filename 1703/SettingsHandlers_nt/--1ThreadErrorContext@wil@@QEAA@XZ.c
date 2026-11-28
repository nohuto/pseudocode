/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E47B8
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$2 @ 0x18019DFC9 (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$1 @ 0x18019EBC8 (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit_::_1_::dtor$0 @ 0x18019F959 (_SystemSettings--Personalization--ThemeHelper--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x18019FB1E (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x1801A1DBE (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
