/*
 * XREFs of sub_180133D78 @ 0x180133D78
 * Callers:
 *     sub_180133BD4 @ 0x180133BD4 (sub_180133BD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133D78(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806148A0;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)(a1 + 8) = off_180614868;
  *(_QWORD *)(a1 + 16) = off_180614830;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1806147F0;
  *(_QWORD *)(a1 + 8) = off_1806147B8;
  *(_QWORD *)(a1 + 16) = off_180614780;
  *(_QWORD *)(a1 + 32) = &off_180614778;
  result = a1;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
