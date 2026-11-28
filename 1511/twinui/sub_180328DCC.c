/*
 * XREFs of sub_180328DCC @ 0x180328DCC
 * Callers:
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 * Callees:
 *     sub_180328E88 @ 0x180328E88 (sub_180328E88.c)
 *     sub_1803295CC @ 0x1803295CC (sub_1803295CC.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180328DCC(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  DirectUI::Element *v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  v6 = sub_180328E88();
  v8 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    v9 = sub_1803295CC(v6, v7, 0LL, 0LL);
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
    v9 = sub_180548304((unsigned int)&stru_18075D630, (unsigned int)L"CommandBar", (_DWORD)v5, 0, 0LL, (__int64)&v11);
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
