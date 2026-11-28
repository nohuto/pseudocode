/*
 * XREFs of sub_1802F2898 @ 0x1802F2898
 * Callers:
 *     sub_1802F27D0 @ 0x1802F27D0 (sub_1802F27D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F2898(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180671D70;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = off_180671DD8;
  *(_QWORD *)(a1 + 16) = &off_180671E40;
  result = a1;
  *(_BYTE *)(a1 + 52) = 0;
  return result;
}
