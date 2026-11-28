/*
 * XREFs of sub_18057E554 @ 0x18057E554
 * Callers:
 *     sub_18057E414 @ 0x18057E414 (sub_18057E414.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_18057DBA0 @ 0x18057DBA0 (sub_18057DBA0.c)
 *     sub_18057DCE4 @ 0x18057DCE4 (sub_18057DCE4.c)
 *     sub_18057DF10 @ 0x18057DF10 (sub_18057DF10.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_18057E554(DirectUI::Element *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h]

  v4 = sub_180355460((__int64)a1);
  if ( v4 >= 0 )
  {
    sub_18057DCE4(&v10, a2);
    if ( v10 )
    {
      LODWORD(v11) = DirectUI::Element::GetWidth(a1);
      HIDWORD(v11) = DirectUI::Element::GetHeight(a1);
      v5 = *((_QWORD *)a1 + 25);
      v7 = v5;
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
        v5 = v7;
      }
      v8[0] = v11;
      v8[1] = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
      v9 = v10;
      sub_180007414(&v9);
      v4 = sub_18057DBA0(*((_QWORD *)a1 + 26), (__int64)v8);
      sub_18057DF10((__int64)v8);
      sub_1805CC804(&v7);
    }
    else
    {
      v4 = -2147024882;
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v4;
}
