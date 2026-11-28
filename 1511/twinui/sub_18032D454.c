/*
 * XREFs of sub_18032D454 @ 0x18032D454
 * Callers:
 *     sub_18032EC3C @ 0x18032EC3C (sub_18032EC3C.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18032DE8C @ 0x18032DE8C (sub_18032DE8C.c)
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_18032D454(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rsi
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (DirectUI::Element *)sub_180056694(0x260uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18032DE8C(v6);
    v8 = sub_18032F810(v7);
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
    v8 = sub_180548304((unsigned int)&stru_18075D5F0, (unsigned int)L"GridGroup", (_DWORD)v5, 0, 0LL, (__int64)&v10);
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
