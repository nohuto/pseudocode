/*
 * XREFs of sub_1803399E8 @ 0x1803399E8
 * Callers:
 *     sub_180321700 @ 0x180321700 (sub_180321700.c)
 * Callees:
 *     sub_180339950 @ 0x180339950 (sub_180339950.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1803399E8(__int64 a1, __int64 a2, DirectUI::TouchButton *a3, DirectUI::Element **a4)
{
  int v5; // ebx
  DirectUI::Element *v6; // rdi
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::TouchButton *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v5 = sub_180339950(a1, a2, (__int64)a3, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    v5 = sub_180548304(
           (unsigned int)&stru_18075D630,
           (unsigned int)L"ViewSwitchButton",
           (_DWORD)v9,
           0,
           0LL,
           (__int64)&v8);
    if ( v5 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v5;
    }
    DirectUI::Element::Destroy(v6, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v5;
}
