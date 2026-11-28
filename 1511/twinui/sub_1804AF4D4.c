/*
 * XREFs of sub_1804AF4D4 @ 0x1804AF4D4
 * Callers:
 *     sub_1804AEF70 @ 0x1804AEF70 (sub_1804AEF70.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804ABA08 @ 0x1804ABA08 (sub_1804ABA08.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804AF7B4 @ 0x1804AF7B4 (sub_1804AF7B4.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 */

__int64 __fastcall sub_1804AF4D4(
        __int64 a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        __int128 *a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v16; // ebx
  __int64 v17; // xmm1_8
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  int v20; // eax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  __int64 v23; // r8
  unsigned __int16 v24; // ax
  DirectUI::Element *Descendent; // rax
  const WCHAR *v26; // r9
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]

  sub_1804AD2D0((volatile signed __int32 **)(a1 + 424), a9);
  sub_180008134((__int64 *)(a1 + 360), a11);
  sub_1804ABA08((__int64 *)(a1 + 368), a12);
  *(_DWORD *)(a1 + 432) = a7;
  *(_DWORD *)(a1 + 436) = a10;
  *(_DWORD *)(a1 + 440) = a8;
  if ( !a3
    || !*a3
    || (v16 = sub_1800C58B0(a1 + 376, (__int64)a3, 0xFFFFFFFFFFFFFFFFuLL), v16 >= 0)
    && (v16 = sub_1805488E8(a1, L"eAccountsSettingsProviderNameText", a3), v16 >= 0) )
  {
    v17 = *((_QWORD *)a4 + 2);
    v28 = *a4;
    v29 = v17;
    v16 = sub_1804AF7B4(a1, &v28);
  }
  v28 = 0uLL;
  v29 = 0LL;
  if ( v16 < 0 )
    goto LABEL_33;
  if ( !*(_DWORD *)(a1 + 440) )
  {
    v16 = sub_1805488E8(a1, L"eAccountsSettingsUserNameText", qword_180760E70);
    if ( v16 < 0 )
      goto LABEL_33;
    v24 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v24);
    if ( Descendent )
      v16 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v16 < 0 )
      goto LABEL_33;
    v23 = 11416LL;
LABEL_25:
    v26 = &pszDefault;
    if ( a3 )
      v26 = a3;
    v20 = sub_1801EF84C((__int64)&v28, (HMODULE)&_ImageBase, v23, v26);
    goto LABEL_28;
  }
  v16 = sub_1800C58B0(a1 + 400, a5, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 < 0 )
    goto LABEL_33;
  if ( a6 == 2 )
  {
    v16 = sub_1805488E8(a1, L"eAccountsSettingsErrorText", qword_180760E58);
    if ( v16 < 0 )
      goto LABEL_33;
    v21 = StrToID(L"eAccountsSettingsUserNameText");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
    if ( v22 )
      v16 = DirectUI::Element::SetLayoutPos(v22, -3);
    if ( v16 < 0 )
      goto LABEL_33;
    v23 = 11418LL;
    goto LABEL_25;
  }
  v16 = sub_1805488E8(a1, L"eAccountsSettingsUserNameText", a5);
  if ( v16 >= 0 )
  {
    v18 = StrToID(L"eAccountsSettingsErrorText");
    v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
    if ( v19 )
      v16 = DirectUI::Element::SetLayoutPos(v19, -3);
    if ( v16 >= 0 )
    {
      v20 = sub_1801EF84C((__int64)&v28, (HMODULE)&_ImageBase, 11417LL);
LABEL_28:
      v16 = v20;
      if ( v20 >= 0 )
      {
        v16 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v28);
        if ( v16 >= 0 && a2 && *a2 )
          v16 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
      }
    }
  }
LABEL_33:
  sub_1800C57DC((__int64)&v28);
  return (unsigned int)v16;
}
