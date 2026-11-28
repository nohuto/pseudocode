/*
 * XREFs of sub_1804C0610 @ 0x1804C0610
 * Callers:
 *     sub_1804BF7FC @ 0x1804BF7FC (sub_1804BF7FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C0610(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658698;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180697E28;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180697EB0;
  result = a1;
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_WORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 100) = 0LL;
  *(_DWORD *)(a1 + 108) = 0;
  *(_WORD *)(a1 + 112) = 0;
  return result;
}
