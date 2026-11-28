/*
 * XREFs of sub_1802BEAAC @ 0x1802BEAAC
 * Callers:
 *     sub_1802BD5D0 @ 0x1802BD5D0 (sub_1802BD5D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BEAAC(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 32) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18066DD78;
  *(_QWORD *)(a1 + 8) = off_18066DD40;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 40) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066DDF0;
  *(_QWORD *)(a1 + 8) = off_18066DDB8;
  return a1;
}
