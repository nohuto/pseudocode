/*
 * XREFs of sub_180468DCC @ 0x180468DCC
 * Callers:
 *     sub_180468488 @ 0x180468488 (sub_180468488.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180468DCC(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180691A98;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180691AD8;
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
