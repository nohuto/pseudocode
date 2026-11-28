/*
 * XREFs of sub_1803BA0D0 @ 0x1803BA0D0
 * Callers:
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1803BA0D0(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rsi
  int v5; // ebx
  int v6; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v9; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 44) == 5 )
  {
    v4 = 0LL;
    memset(v8, 0, 24);
    v5 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1266u, a3, &v10, &v9) )
    {
      v6 = sub_1800C58B0((__int64)v8, (__int64)v10, v9);
      v4 = (const unsigned __int16 *)v8[0];
      v5 = v6;
    }
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetContentString(a1, v4);
    sub_1800C57DC((__int64)v8);
  }
  else
  {
    return (unsigned int)DirectUI::Element::SetContentString(a1, *(const unsigned __int16 **)(a2 + 8));
  }
  return (unsigned int)v5;
}
