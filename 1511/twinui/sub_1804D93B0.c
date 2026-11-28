/*
 * XREFs of sub_1804D93B0 @ 0x1804D93B0
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1804BC9F4 @ 0x1804BC9F4 (sub_1804BC9F4.c)
 *     sub_1804D4A08 @ 0x1804D4A08 (sub_1804D4A08.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804D93B0(
        struct DirectUI::Element *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        DirectUI::TouchButton **a5)
{
  DirectUI::TouchButton **v5; // r14
  DirectUI::TouchButton *v10; // rax
  DirectUI::TouchButton *v11; // rdi
  int v12; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *(_QWORD *)(a2 + 32) && (*(_QWORD *)(a2 + 48) || *(_DWORD *)(a2 + 16) == 2) )
  {
    v10 = (DirectUI::TouchButton *)sub_180056694(0x1D8uLL);
    v11 = v10;
    if ( v10 )
    {
      sub_1804D4A08(v10);
      *(_QWORD *)v11 = &off_18069A610;
      *((_QWORD *)v11 + 57) = 0LL;
      v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a1, 0LL);
      if ( v12 < 0
        || (v12 = sub_180548304(
                    (unsigned int)&stru_18075DAA0,
                    (unsigned int)L"ProgressTile",
                    (_DWORD)v11,
                    (_DWORD)a1,
                    0LL,
                    (__int64)&a5),
            v12 < 0)
        || (v12 = sub_1804BC9F4(a2, (DirectUI::TouchButton *)((char *)v11 + 376)), v12 < 0)
        || (*((_DWORD *)v11 + 112) = a3, v12 = sub_1804D9FAC(v11, a4), v12 < 0) )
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
