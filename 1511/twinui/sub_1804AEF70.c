/*
 * XREFs of sub_1804AEF70 @ 0x1804AEF70
 * Callers:
 *     sub_1804B5B40 @ 0x1804B5B40 (sub_1804B5B40.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804AED40 @ 0x1804AED40 (sub_1804AED40.c)
 *     sub_1804AEDAC @ 0x1804AEDAC (sub_1804AEDAC.c)
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_1804AEF70(
        int a1,
        int a2,
        __int128 *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        _QWORD *a14)
{
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  DirectUI::TouchButton *v21; // rax
  DirectUI::TouchButton *v22; // rbx
  int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // xmm1_8
  __int128 v28; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+70h] [rbp-28h]

  if ( !dword_180762110 )
  {
    sub_1801EF84C((__int64)&qword_180760E58, (HMODULE)&_ImageBase, 11407LL);
    sub_1801EF84C((__int64)&qword_180760E70, (HMODULE)&_ImageBase, 11409LL);
    dword_180762110 = 1;
  }
  v18 = *(_QWORD **)a3;
  *a14 = 0LL;
  if ( v18 && *v18
    || (v19 = (_QWORD *)*((_QWORD *)a3 + 2)) != 0LL && (v20 = (_QWORD *)*((_QWORD *)a3 + 1)) != 0LL && *v19 && *v20 )
  {
    v21 = (DirectUI::TouchButton *)sub_180056694(0x1D8uLL);
    v22 = v21;
    if ( v21 )
      sub_1804AEDAC((__int64)v21);
    if ( v22 )
    {
      v23 = DirectUI::TouchButton::Initialize(v22, 0xBu, 0LL, 0LL);
      if ( v23 >= 0 )
      {
        v23 = sub_1804AED40(v24, v22, v25);
        if ( v23 >= 0 )
        {
          v26 = *((_QWORD *)a3 + 2);
          v28 = *a3;
          v29 = v26;
          v23 = sub_1804AF4D4((_DWORD)v22, a1, a2, (unsigned int)&v28, a4, a5, a6, a7, a8, a9, a10, a11);
          if ( v23 >= 0 )
          {
            *a14 = sub_1804D48AC(v22);
            v22 = 0LL;
          }
        }
      }
      if ( v22 )
        DirectUI::Element::Destroy(v22, 1);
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
  return (unsigned int)v23;
}
