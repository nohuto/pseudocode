/*
 * XREFs of _GetSettingsEnvironmentInstance_::_6_::_dynamic_atexit_destructor_for__settingsEnvironmentDll__ @ 0x180120040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetSettingsEnvironmentInstance_::_6_::_dynamic_atexit_destructor_for__settingsEnvironmentDll__()
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(&hLibModule);
}
