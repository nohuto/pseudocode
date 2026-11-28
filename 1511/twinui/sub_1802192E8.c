/*
 * XREFs of sub_1802192E8 @ 0x1802192E8
 * Callers:
 *     sub_180218A78 @ 0x180218A78 (sub_180218A78.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1802186E8 @ 0x1802186E8 (sub_1802186E8.c)
 *     sub_18021C638 @ 0x18021C638 (sub_18021C638.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1802192E8(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::TouchButton **a6)
{
  DirectUI::TouchButton **v6; // rsi
  __int64 *v10; // rax
  DirectUI::TouchButton *v11; // rbx
  int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = (__int64 *)sub_1802186E8();
  v11 = (DirectUI::TouchButton *)v10;
  if ( v10 )
  {
    sub_180008134(v10 + 47, a3);
    v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a2, 0LL);
    if ( v12 < 0
      || (v12 = sub_180548304(
                  (unsigned int)&stru_18075D4E0,
                  (unsigned int)L"AutoPlayTile",
                  (_DWORD)v11,
                  (_DWORD)a2,
                  0LL,
                  (__int64)&v15),
          v12 < 0)
      || (v12 = sub_18021C638(v11, a3, a4), v12 < 0) )
    {
      DirectUI::Element::Destroy(v11, 1);
    }
    else
    {
      v13 = a5;
      *((_DWORD *)v11 + 96) = 0;
      *((_DWORD *)v11 + 107) = v13;
      *v6 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
