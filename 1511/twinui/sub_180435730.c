/*
 * XREFs of sub_180435730 @ 0x180435730
 * Callers:
 *     sub_18016A200 @ 0x18016A200 (sub_18016A200.c)
 *     sub_18016A210 @ 0x18016A210 (sub_18016A210.c)
 *     sub_18042CC3C @ 0x18042CC3C (sub_18042CC3C.c)
 *     sub_18042F9D8 @ 0x18042F9D8 (sub_18042F9D8.c)
 *     sub_180435B70 @ 0x180435B70 (sub_180435B70.c)
 *     sub_1804361B4 @ 0x1804361B4 (sub_1804361B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180435730(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 4);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 4, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
