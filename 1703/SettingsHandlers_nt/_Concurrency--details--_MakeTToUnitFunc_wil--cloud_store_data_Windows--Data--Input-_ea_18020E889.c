/*
 * XREFs of _Concurrency::details::_MakeTToUnitFunc_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x18020E889
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180214994 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::details::_MakeTToUnitFunc_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::function<long (void)>::~function<long (void)>(*(_QWORD *)(a2 + 56));
  }
  return result;
}
