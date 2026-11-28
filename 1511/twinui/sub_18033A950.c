/*
 * XREFs of sub_18033A950 @ 0x18033A950
 * Callers:
 *     sub_18033AB58 @ 0x18033AB58 (sub_18033AB58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033A950(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180676708;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180676740;
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
