/*
 * XREFs of sub_18012AD5C @ 0x18012AD5C
 * Callers:
 *     sub_18012AB64 @ 0x18012AB64 (sub_18012AB64.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012AD5C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)a1 = &off_180612878;
  *(_QWORD *)(a1 + 16) = &off_180612908;
  *(_QWORD *)(a1 + 24) = off_1806127F0;
  *(_QWORD *)(a1 + 64) = off_1806128E8;
  *(_QWORD *)(a1 + 72) = off_1806128C8;
  *(_QWORD *)(a1 + 80) = off_1806128A0;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
