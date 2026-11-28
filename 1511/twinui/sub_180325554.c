/*
 * XREFs of sub_180325554 @ 0x180325554
 * Callers:
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 * Callees:
 *     sub_1803257AC @ 0x1803257AC (sub_1803257AC.c)
 *     sub_180337448 @ 0x180337448 (sub_180337448.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180325554(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  __int64 v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = sub_1803257AC();
  v7 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    v8 = sub_180337448(v6, 0LL, 0LL, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      v5 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v8 = sub_180548304(
           (unsigned int)&stru_18075D630,
           (unsigned int)L"SummaryGridElement",
           (_DWORD)v5,
           0,
           0LL,
           (__int64)&v10);
    if ( v8 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v8;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v8;
}
