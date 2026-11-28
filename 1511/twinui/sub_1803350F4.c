/*
 * XREFs of sub_1803350F4 @ 0x1803350F4
 * Callers:
 *     sub_180335628 @ 0x180335628 (sub_180335628.c)
 * Callees:
 *     sub_1803351B4 @ 0x1803351B4 (sub_1803351B4.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1803350F4(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rdi
  DirectUI::TouchButton *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (DirectUI::TouchButton *)sub_1803351B4();
  v7 = v6;
  if ( v6 )
  {
    v8 = DirectUI::TouchButton::Initialize(v6, 0, 0LL, 0LL);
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
    v8 = sub_180548304((unsigned int)&stru_18075D630, (unsigned int)L"SubGroupLabel", (_DWORD)v5, 0, 0LL, (__int64)&v10);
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
