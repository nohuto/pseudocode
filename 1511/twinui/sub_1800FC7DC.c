/*
 * XREFs of sub_1800FC7DC @ 0x1800FC7DC
 * Callers:
 *     sub_1800FD214 @ 0x1800FD214 (sub_1800FD214.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC7DC(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = &off_180658300;
  *(_QWORD *)a1 = off_1805F7898;
  *(_QWORD *)(a1 + 8) = off_1805F7850;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805F7808;
  *v2 = off_1805F77C0;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = v2;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
