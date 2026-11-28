/*
 * XREFs of sub_180435A10 @ 0x180435A10
 * Callers:
 *     sub_18016A310 @ 0x18016A310 (sub_18016A310.c)
 *     sub_18016A320 @ 0x18016A320 (sub_18016A320.c)
 *     sub_18016A330 @ 0x18016A330 (sub_18016A330.c)
 *     sub_18016A340 @ 0x18016A340 (sub_18016A340.c)
 *     sub_18016A350 @ 0x18016A350 (sub_18016A350.c)
 *     sub_18016A360 @ 0x18016A360 (sub_18016A360.c)
 *     sub_18042D1D8 @ 0x18042D1D8 (sub_18042D1D8.c)
 *     sub_18042F9B4 @ 0x18042F9B4 (sub_18042F9B4.c)
 *     sub_180435B60 @ 0x180435B60 (sub_180435B60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180435A10(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 14);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 14, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
