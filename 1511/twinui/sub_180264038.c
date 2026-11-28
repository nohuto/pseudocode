/*
 * XREFs of sub_180264038 @ 0x180264038
 * Callers:
 *     sub_180264F3C @ 0x180264F3C (sub_180264F3C.c)
 *     sub_18026DF54 @ 0x18026DF54 (sub_18026DF54.c)
 *     sub_18026E288 @ 0x18026E288 (sub_18026E288.c)
 *     sub_18026E558 @ 0x18026E558 (sub_18026E558.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180264038(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  __int64 length; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  length = 0LL;
  v8 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  String = sub_1800C5F00((wchar_t **)&sourceString, word_1806B0390, StringRawBuffer);
  if ( String >= 0 )
  {
    sub_1800C5BEC(&sourceString);
    String = WindowsCreateString(sourceString, length, a2);
  }
  sub_1800C57DC((__int64)&sourceString);
  return (unsigned int)String;
}
