/*
 * XREFs of sub_1804F98F0 @ 0x1804F98F0
 * Callers:
 *     sub_1804F9740 @ 0x1804F9740 (sub_1804F9740.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F98F0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658248;
  *(_QWORD *)a1 = off_18069B7A8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 20) = -1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_18069B750;
  result = a1;
  *(_WORD *)(a1 + 16) = 256;
  return result;
}
