/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor$0 @ 0x1800DA95F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800E3C90 (--1-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(*(_QWORD *)(a2 + 160));
  }
  return result;
}
