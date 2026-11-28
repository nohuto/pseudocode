/*
 * XREFs of sub_1804D94E8 @ 0x1804D94E8
 * Callers:
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 *     sub_1804D4A08 @ 0x1804D4A08 (sub_1804D4A08.c)
 *     sub_1804DA190 @ 0x1804DA190 (sub_1804DA190.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804D94E8(
        struct DirectUI::Element *a1,
        __int64 a2,
        const WCHAR **a3,
        __int64 a4,
        DirectUI::TouchButton **a5)
{
  DirectUI::TouchButton **v5; // r14
  DirectUI::TouchButton *v10; // rax
  DirectUI::TouchButton *v11; // rdi
  int v12; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *(_QWORD *)a2 && *(_QWORD *)(a2 + 16) )
  {
    v10 = (DirectUI::TouchButton *)sub_180056694(0x1C0uLL);
    v11 = v10;
    if ( v10 )
    {
      sub_1804D4A08(v10);
      *(_QWORD *)v11 = &off_18069A790;
      v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a1, 0LL);
      if ( v12 < 0
        || (v12 = sub_180548304(
                    (unsigned int)&stru_18075DAA0,
                    (unsigned int)L"QuickLinkTile",
                    (_DWORD)v11,
                    (_DWORD)a1,
                    0LL,
                    (__int64)&a5),
            v12 < 0)
        || (v12 = sub_1804DA190(v11, a2, a4), v12 < 0)
        || (v12 = sub_1804BCE08(
                    *(const WCHAR **)(a2 + 24),
                    1,
                    *(const WCHAR **)(a2 + 32),
                    *(const WCHAR **)(a2 + 40),
                    *(const WCHAR **)(a2 + 48),
                    0,
                    a3,
                    (_QWORD *)v11 + 47),
            v12 < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
