/*
 * XREFs of _wil::cloud_store::call_load_Windows::Data::LunarCalendar__::_1_::dtor$3 @ 0x1800DCD3B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800E3C90 (--1-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::call_load_Windows::Data::LunarCalendar__::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(*(_QWORD *)(a2 + 184));
  }
  return result;
}
