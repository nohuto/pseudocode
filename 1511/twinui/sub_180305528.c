/*
 * XREFs of sub_180305528 @ 0x180305528
 * Callers:
 *     sub_180305C18 @ 0x180305C18 (sub_180305C18.c)
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_1803083D8 @ 0x1803083D8 (sub_1803083D8.c)
 *     sub_180308514 @ 0x180308514 (sub_180308514.c)
 * Callees:
 *     sub_1803055E0 @ 0x1803055E0 (sub_1803055E0.c)
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180305528(__int64 a1, __int64 a2, int a3, DirectUI::Element **a4)
{
  DirectUI::Element *v6; // rdi
  __int64 v7; // rax
  DirectUI::Element *v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v6 = 0LL;
  v7 = sub_1803055E0();
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
  {
    v9 = sub_180322E90(v7, 0LL, 0LL, 0LL);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    v9 = sub_180548304((unsigned int)&stru_18075D630, a3, (_DWORD)v6, 0, 0LL, (__int64)&v11);
    if ( v9 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v9;
    }
    DirectUI::Element::Destroy(v6, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v9;
}
