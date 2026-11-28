/*
 * XREFs of sub_180130590 @ 0x180130590
 * Callers:
 *     sub_180130490 @ 0x180130490 (sub_180130490.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180130590(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180613B38;
  *(_QWORD *)(a1 + 16) = off_180613B00;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)a1 = off_180613AD0;
  *(_QWORD *)(a1 + 16) = off_180613A98;
  *(_QWORD *)(a1 + 32) = &off_180613A90;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 72) = 100;
  *(_DWORD *)(a1 + 88) = 240;
  return result;
}
