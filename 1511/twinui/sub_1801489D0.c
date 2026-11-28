/*
 * XREFs of sub_1801489D0 @ 0x1801489D0
 * Callers:
 *     sub_180001080 @ 0x180001080 (sub_180001080.c)
 * Callees:
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

__int64 (__fastcall *sub_1801489D0())(char a1, __int64 a2)
{
  __int64 (__fastcall *result)(char, __int64); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1800C68F0;
  if ( qword_18075F650 && sub_1800C68F0 )
  {
    sub_1801E4E20(retaddr, 2207LL, "internal\\sdk\\inc\\wil\\result.h");
    __debugbreak();
  }
  qword_18075F650 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1800C68F0;
  return result;
}
