/*
 * XREFs of sub_180116A70 @ 0x180116A70
 * Callers:
 *     sub_180142600 @ 0x180142600 (sub_180142600.c)
 *     sub_180161440 @ 0x180161440 (sub_180161440.c)
 *     sub_180161450 @ 0x180161450 (sub_180161450.c)
 *     sub_180161460 @ 0x180161460 (sub_180161460.c)
 *     sub_180161470 @ 0x180161470 (sub_180161470.c)
 *     sub_180161480 @ 0x180161480 (sub_180161480.c)
 *     sub_180161490 @ 0x180161490 (sub_180161490.c)
 *     sub_1801614A0 @ 0x1801614A0 (sub_1801614A0.c)
 *     sub_1801614B0 @ 0x1801614B0 (sub_1801614B0.c)
 *     sub_1801E3728 @ 0x1801E3728 (sub_1801E3728.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116A70(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 11);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 11, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
