/*
 * XREFs of sub_180520BD4 @ 0x180520BD4
 * Callers:
 *     sub_180520464 @ 0x180520464 (sub_180520464.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_180520BD4(DirectUI::Element *a1)
{
  int v2; // ebx
  __int64 v3; // r8
  const unsigned __int16 *v4; // rsi
  int v5; // eax
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = DirectUI::Element::SetAccessible(a1, 1);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::Element::SetActive(a1, 11);
    if ( v2 >= 0 )
    {
      v4 = 0LL;
      memset(v7, 0, 24);
      v2 = -2147467259;
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x9432u, v3, &v9, &v8) )
      {
        v5 = sub_1800C58B0((__int64)v7, (__int64)v9, (unsigned __int16)v8);
        v4 = (const unsigned __int16 *)v7[0];
        v2 = v5;
      }
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetAccName(a1, v4);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::SetAccRole(a1, 33);
      }
      sub_1800C57DC((__int64)v7);
    }
  }
  return (unsigned int)v2;
}
