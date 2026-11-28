/*
 * XREFs of sub_1803D50EC @ 0x1803D50EC
 * Callers:
 *     sub_1803D4AA4 @ 0x1803D4AA4 (sub_1803D4AA4.c)
 *     sub_1803D4D74 @ 0x1803D4D74 (sub_1803D4D74.c)
 *     sub_18059437C @ 0x18059437C (sub_18059437C.c)
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D50EC(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rsi
  __int64 v4; // rdx

  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v4 = a1;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 24) = (**v3)(v3, v4);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return a1;
}
