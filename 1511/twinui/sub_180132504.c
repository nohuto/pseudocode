/*
 * XREFs of sub_180132504 @ 0x180132504
 * Callers:
 *     sub_180132348 @ 0x180132348 (sub_180132348.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180132504(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1806142A0;
  *(_QWORD *)(a1 + 16) = off_180614270;
  *(_QWORD *)(a1 + 24) = off_180614248;
  *(_QWORD *)(a1 + 32) = off_180614220;
  *(_QWORD *)(a1 + 40) = off_1806141F8;
  *(_QWORD *)(a1 + 48) = off_1806141D8;
  *(_QWORD *)(a1 + 56) = off_1806141B8;
  *(_DWORD *)(a1 + 68) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
