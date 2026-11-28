/*
 * XREFs of sub_1803778C0 @ 0x1803778C0
 * Callers:
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803B5DCC @ 0x1803B5DCC (sub_1803B5DCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 */

__int64 __fastcall sub_1803778C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h]

  v6 = a2;
  result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v5);
  if ( (int)result >= 0 )
    return sub_180562A84(v5, v6, 3LL, a3);
  return result;
}
