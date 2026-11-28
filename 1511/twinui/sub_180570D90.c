/*
 * XREFs of sub_180570D90 @ 0x180570D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180570D90(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  do
    ++v3;
  while ( a3[v3] );
  result = sub_1800B2050(a1, a2, a3, v3, v7, (_QWORD *)(a1 + 56));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 48) + 72LL))(a1 - 48, a2, 0LL);
  return result;
}
