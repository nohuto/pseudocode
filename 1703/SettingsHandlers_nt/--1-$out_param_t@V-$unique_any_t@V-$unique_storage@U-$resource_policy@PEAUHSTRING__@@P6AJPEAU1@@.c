/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800E3EF8
 * Callers:
 *     _wil::cloud_store::get_type_name_Windows::Data::LunarCalendar__::_1_::dtor$1 @ 0x1800DD4CA (_wil--cloud_store--get_type_name_Windows--Data--LunarCalendar__--_1_--dtor$1.c)
 *     _wil::cloud_store::get_type_name_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$1 @ 0x1802114E6 (_wil--cloud_store--get_type_name_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$1.c)
 *     _wil::cloud_store::get_type_name_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$1 @ 0x180211662 (_wil--cloud_store--get_type_name_Windows--Data--Input--RadialControllerSettingsCach_ea_180211662.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  HSTRING *v1; // rdi
  HSTRING v2; // rbp
  HSTRING v3; // rsi
  DWORD LastError; // ebx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(HSTRING **)a1;
    v2 = *(HSTRING *)(a1 + 8);
    v3 = **(HSTRING **)a1;
    if ( v3 )
    {
      LastError = GetLastError();
      WindowsDeleteString(v3);
      SetLastError(LastError);
    }
    *v1 = v2;
  }
}
