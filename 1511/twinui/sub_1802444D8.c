/*
 * XREFs of sub_1802444D8 @ 0x1802444D8
 * Callers:
 *     sub_180236F18 @ 0x180236F18 (sub_180236F18.c)
 *     sub_18023B9F0 @ 0x18023B9F0 (sub_18023B9F0.c)
 *     sub_180260884 @ 0x180260884 (sub_180260884.c)
 *     sub_18026B90C @ 0x18026B90C (sub_18026B90C.c)
 *     sub_18043D674 @ 0x18043D674 (sub_18043D674.c)
 *     sub_18043D778 @ 0x18043D778 (sub_18043D778.c)
 *     sub_18043D87C @ 0x18043D87C (sub_18043D87C.c)
 *     sub_18043D980 @ 0x18043D980 (sub_18043D980.c)
 *     sub_180443A60 @ 0x180443A60 (sub_180443A60.c)
 *     sub_180443B64 @ 0x180443B64 (sub_180443B64.c)
 *     sub_180443C68 @ 0x180443C68 (sub_180443C68.c)
 *     sub_180447D98 @ 0x180447D98 (sub_180447D98.c)
 *     sub_180447E9C @ 0x180447E9C (sub_180447E9C.c)
 *     sub_18044B0A0 @ 0x18044B0A0 (sub_18044B0A0.c)
 *     sub_1804FBC6C @ 0x1804FBC6C (sub_1804FBC6C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802444D8(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = 0LL;
  if ( v1 )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180760D88 + 32LL))(qword_180760D88, v1);
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
