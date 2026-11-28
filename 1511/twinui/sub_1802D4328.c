/*
 * XREFs of sub_1802D4328 @ 0x1802D4328
 * Callers:
 *     sub_1802D3F98 @ 0x1802D3F98 (sub_1802D3F98.c)
 *     sub_1802D406C @ 0x1802D406C (sub_1802D406C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D4328(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066F1B8;
  *(_QWORD *)(a1 + 8) = off_18066F1E0;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_18066F140;
  *(_QWORD *)(a1 + 8) = off_18066F260;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
