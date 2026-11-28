/*
 * XREFs of sub_1801DDFF0 @ 0x1801DDFF0
 * Callers:
 *     sub_1801600A0 @ 0x1801600A0 (sub_1801600A0.c)
 *     sub_1801600B0 @ 0x1801600B0 (sub_1801600B0.c)
 *     sub_1801600C0 @ 0x1801600C0 (sub_1801600C0.c)
 *     sub_1801600D0 @ 0x1801600D0 (sub_1801600D0.c)
 *     sub_1801600E0 @ 0x1801600E0 (sub_1801600E0.c)
 *     sub_1801600F0 @ 0x1801600F0 (sub_1801600F0.c)
 *     sub_180160100 @ 0x180160100 (sub_180160100.c)
 *     sub_180160110 @ 0x180160110 (sub_180160110.c)
 *     sub_180160120 @ 0x180160120 (sub_180160120.c)
 *     sub_180160130 @ 0x180160130 (sub_180160130.c)
 *     sub_180160140 @ 0x180160140 (sub_180160140.c)
 *     sub_180160150 @ 0x180160150 (sub_180160150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DDFF0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 25);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 25, v1 - 1, v1);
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
