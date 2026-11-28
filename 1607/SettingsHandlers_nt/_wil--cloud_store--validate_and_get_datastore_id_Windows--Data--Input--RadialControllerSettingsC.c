/*
 * XREFs of _wil::cloud_store::validate_and_get_datastore_id_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x180262508
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::validate_and_get_datastore_id_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Windows::Internal::String::~String(*(HSTRING **)(a2 + 72));
  }
}
