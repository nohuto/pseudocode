/*
 * XREFs of sub_18033AF74 @ 0x18033AF74
 * Callers:
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 * Callees:
 *     sub_18033D464 @ 0x18033D464 (sub_18033D464.c)
 */

__int64 __fastcall sub_18033AF74(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  sub_18033D464(a1 + 8);
  *(_QWORD *)(a1 + 176) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 192) = 0;
  return result;
}
