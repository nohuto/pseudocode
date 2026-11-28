/*
 * XREFs of sub_18032D518 @ 0x18032D518
 * Callers:
 *     sub_180331E30 @ 0x180331E30 (sub_180331E30.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18032E088 @ 0x18032E088 (sub_18032E088.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_18032D518(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (DirectUI::Element *)sub_180056694(0x108uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18032E088(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, 0LL, 0LL);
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
           (unsigned int)L"GridGroupFakeTileHost",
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
