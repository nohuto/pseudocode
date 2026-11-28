/*
 * XREFs of sub_18052395C @ 0x18052395C
 * Callers:
 *     sub_1805238A4 @ 0x1805238A4 (sub_1805238A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052395C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069E030;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 8) = off_18069E008;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_18069DFB0;
  *(_QWORD *)(a1 + 8) = off_18069DFE0;
  *(_QWORD *)(a1 + 24) = &off_18069DFA8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  return result;
}
