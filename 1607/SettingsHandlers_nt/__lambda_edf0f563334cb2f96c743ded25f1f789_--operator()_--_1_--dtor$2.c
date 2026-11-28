/*
 * XREFs of __lambda_edf0f563334cb2f96c743ded25f1f789_::operator()_::_1_::dtor$2 @ 0x1802692AE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267598 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_edf0f563334cb2f96c743ded25f1f789_::operator()_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(*(void ***)(a2 + 184));
  }
}
