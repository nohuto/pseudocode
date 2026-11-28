/*
 * XREFs of sub_180320AF0 @ 0x180320AF0
 * Callers:
 *     sub_180321540 @ 0x180321540 (sub_180321540.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180320D9C @ 0x180320D9C (sub_180320D9C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180320AF0(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (DirectUI::Element *)sub_180056694(0x2A0uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180320D9C(v6);
    v8 = DirectUI::Element::Initialize(v7, 2u, 0LL, 0LL);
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
    v8 = sub_180548304((unsigned int)&stru_18075D630, (unsigned int)L"SubView", (_DWORD)v5, 0, 0LL, (__int64)&v10);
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
