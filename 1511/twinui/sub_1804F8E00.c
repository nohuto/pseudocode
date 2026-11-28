/*
 * XREFs of sub_1804F8E00 @ 0x1804F8E00
 * Callers:
 *     sub_1804F8D10 @ 0x1804F8D10 (sub_1804F8D10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F8E00(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657F20;
  *(_QWORD *)a1 = off_18069B6E0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_18069B718;
  result = a1;
  *(_DWORD *)(a1 + 24) = 3;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
