/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800C9F58
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$2 @ 0x180173C21 (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$1 @ 0x18017471B (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit_::_1_::dtor$0 @ 0x180175479 (_SystemSettings--Personalization--ThemeHelper--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x18017563E (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x18017790E (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
