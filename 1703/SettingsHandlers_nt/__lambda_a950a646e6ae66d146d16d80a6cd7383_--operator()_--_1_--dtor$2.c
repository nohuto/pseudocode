/*
 * XREFs of __lambda_a950a646e6ae66d146d16d80a6cd7383_::operator()_::_1_::dtor$2 @ 0x180215CA7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800F5EBC (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

void __fastcall _lambda_a950a646e6ae66d146d16d80a6cd7383_::operator()_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(_QWORD *)(a2 + 248));
  }
}
