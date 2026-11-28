/*
 * XREFs of sub_180435970 @ 0x180435970
 * Callers:
 *     sub_18016A290 @ 0x18016A290 (sub_18016A290.c)
 *     sub_18016A2A0 @ 0x18016A2A0 (sub_18016A2A0.c)
 *     sub_18016A2B0 @ 0x18016A2B0 (sub_18016A2B0.c)
 *     sub_18016A2C0 @ 0x18016A2C0 (sub_18016A2C0.c)
 *     sub_18016A2D0 @ 0x18016A2D0 (sub_18016A2D0.c)
 *     sub_18016A2E0 @ 0x18016A2E0 (sub_18016A2E0.c)
 *     sub_18016A2F0 @ 0x18016A2F0 (sub_18016A2F0.c)
 *     sub_18016A300 @ 0x18016A300 (sub_18016A300.c)
 *     sub_18042D0B0 @ 0x18042D0B0 (sub_18042D0B0.c)
 *     sub_18042F96C @ 0x18042F96C (sub_18042F96C.c)
 *     sub_180435B40 @ 0x180435B40 (sub_180435B40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180435970(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 16);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 16, v1 - 1, v1);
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
