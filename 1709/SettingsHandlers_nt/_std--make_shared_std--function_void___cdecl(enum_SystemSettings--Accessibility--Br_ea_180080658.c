/*
 * XREFs of _std::make_shared_std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus)__std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus)____::_1_::dtor$1 @ 0x180080658
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800C9B28 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall std::make_shared_std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus___std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
