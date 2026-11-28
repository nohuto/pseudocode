/*
 * XREFs of sub_1803237A0 @ 0x1803237A0
 * Callers:
 *     sub_1803213A4 @ 0x1803213A4 (sub_1803213A4.c)
 * Callees:
 *     sub_180323900 @ 0x180323900 (sub_180323900.c)
 *     sub_180324220 @ 0x180324220 (sub_180324220.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1803237A0(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  DirectUI::Element *v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  v6 = sub_180323900();
  v8 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    v9 = sub_180324220(v6, v7, 0LL, 0LL);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v5 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    v9 = sub_180548304((unsigned int)&stru_18075D630, (unsigned int)L"GridContent", (_DWORD)v5, 0, 0LL, (__int64)&v11);
    if ( v9 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v9;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v9;
}
