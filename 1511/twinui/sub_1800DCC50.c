/*
 * XREFs of sub_1800DCC50 @ 0x1800DCC50
 * Callers:
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DB488 @ 0x1800DB488 (sub_1800DB488.c)
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_18016DFF0 @ 0x18016DFF0 (sub_18016DFF0.c)
 *     sub_1801E44A0 @ 0x1801E44A0 (sub_1801E44A0.c)
 *     sub_1801E44D4 @ 0x1801E44D4 (sub_1801E44D4.c)
 *     sub_1804E3124 @ 0x1804E3124 (sub_1804E3124.c)
 *     sub_1804E3284 @ 0x1804E3284 (sub_1804E3284.c)
 * Callees:
 *     sub_180023480 @ 0x180023480 (sub_180023480.c)
 *     sub_18004A750 @ 0x18004A750 (sub_18004A750.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DCC50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 31);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_180023480 )
      {
        sub_180023480((__int64)a1, 1);
      }
      else if ( (char *)v3 == (char *)sub_18004A750 )
      {
        sub_18004A750(a1, 1);
      }
      else
      {
        v3(a1, 1LL);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
