/*
 * XREFs of sub_1803CBF50 @ 0x1803CBF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CBF50(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a3 & 1) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 72);
    if ( (int)result >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_180659FB0, 1);
      return sub_180104A04(a1 - 88, 0);
    }
  }
  return result;
}
