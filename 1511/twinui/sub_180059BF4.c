/*
 * XREFs of sub_180059BF4 @ 0x180059BF4
 * Callers:
 *     sub_1800599A4 @ 0x1800599A4 (sub_1800599A4.c)
 *     sub_180572490 @ 0x180572490 (sub_180572490.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180059BF4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806121D0;
  *(_QWORD *)(a1 + 8) = off_1806121B0;
  *(_QWORD *)(a1 + 16) = off_180612188;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180612148;
  *(_QWORD *)(a1 + 8) = off_180612128;
  *(_QWORD *)(a1 + 16) = off_180612100;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  return result;
}
