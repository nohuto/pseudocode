/*
 * XREFs of sub_1804DC6D4 @ 0x1804DC6D4
 * Callers:
 *     sub_1804DC338 @ 0x1804DC338 (sub_1804DC338.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DC6D4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FF8;
  *(_QWORD *)a1 = off_18069ACD0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18069AEA0;
  *(_QWORD *)(a1 + 16) = off_18069AED0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 64) = off_18061EB98;
  return a1;
}
