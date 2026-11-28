/*
 * XREFs of sub_1805D1ACC @ 0x1805D1ACC
 * Callers:
 *     sub_1805CFFC0 @ 0x1805CFFC0 (sub_1805CFFC0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1804C3034 @ 0x1804C3034 (sub_1804C3034.c)
 */

unsigned __int16 __fastcall sub_1805D1ACC(__int64 a1, __int64 a2)
{
  unsigned __int16 result; // ax
  void *v5; // rdi
  unsigned __int16 ID; // bx
  __int64 v7; // r8
  void *v8[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+80h] [rbp+18h] BYREF

  result = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  v5 = 0LL;
  if ( result )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    result = StrToID(L"secondscreen");
    if ( ID == result )
    {
      memset(v8, 0, 24);
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x256Eu, v7, &v10, &v9) )
      {
        sub_180264E88(v8, (__int64)v10, (unsigned __int16)v9);
        v5 = v8[0];
      }
      sub_1804C3034(*(_QWORD *)(a1 + 224), (__int64)v5, 1u);
      *(_BYTE *)(a2 + 16) = 1;
      return (unsigned __int16)sub_180049F70((__int64)v8);
    }
  }
  return result;
}
