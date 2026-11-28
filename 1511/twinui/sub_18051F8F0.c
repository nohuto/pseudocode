/*
 * XREFs of sub_18051F8F0 @ 0x18051F8F0
 * Callers:
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18059EBD8 @ 0x18059EBD8 (sub_18059EBD8.c)
 */

__int64 __fastcall sub_18051F8F0(DirectUI::Element *a1, unsigned int a2, int a3)
{
  int v6; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // rdi
  int v10; // [rsp+20h] [rbp-40h]
  const unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  const unsigned __int16 *v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v6 = sub_18059EBD8(a2, &v11);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( a3 )
    {
      v10 = a3;
      v7 = sub_1801EF84C((__int64)&v14, (HMODULE)&_ImageBase, 37937LL, v11, v10);
      v8 = v14;
      v6 = v7;
    }
    else
    {
      v8 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v14 = v8;
      v16 = -1LL;
      v15 = -1LL;
    }
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetAccDesc(a1, v8);
      if ( v6 >= 0 )
        v6 = DirectUI::Element::SetAccName(a1, v8);
    }
    sub_1800C57DC((__int64)&v14);
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v6;
}
