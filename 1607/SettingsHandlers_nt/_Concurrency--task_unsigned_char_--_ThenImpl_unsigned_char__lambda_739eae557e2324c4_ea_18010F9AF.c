/*
 * XREFs of _Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_739eae557e2324c40462b859e1cb0ac9____::_1_::dtor$1 @ 0x18010F9AF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180110FA0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

void __fastcall Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_739eae557e2324c40462b859e1cb0ac9____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(void **)(a2 + 72));
  }
}
