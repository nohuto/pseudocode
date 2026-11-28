/*
 * XREFs of sub_1800FA270 @ 0x1800FA270
 * Callers:
 *     sub_1800F5D7C @ 0x1800F5D7C (sub_1800F5D7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA270(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_1806581D8;
  *(_QWORD *)(a1 + 24) = &off_180657FF8;
  *(_QWORD *)a1 = off_1805F7100;
  *(_QWORD *)(a1 + 16) = off_1805F7090;
  *(_QWORD *)(a1 + 24) = off_1805F7068;
  *(_QWORD *)(a1 + 32) = off_1805F7030;
  *(_QWORD *)(a1 + 40) = off_1805F7000;
  *(_QWORD *)(a1 + 48) = off_1805F6FD8;
  *(_QWORD *)(a1 + 56) = off_1805F6FB8;
  *(_QWORD *)(a1 + 64) = off_1805F6F98;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
