/*
 * XREFs of sub_1802D2358 @ 0x1802D2358
 * Callers:
 *     sub_1802D22B0 @ 0x1802D22B0 (sub_1802D22B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D2358(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18066EC38;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)a1 = off_18066ECB8;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  return result;
}
