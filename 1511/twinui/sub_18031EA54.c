/*
 * XREFs of sub_18031EA54 @ 0x18031EA54
 * Callers:
 *     sub_180312850 @ 0x180312850 (sub_180312850.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

void __fastcall sub_18031EA54(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t **v4; // rdi
  _WORD *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // r8
  const wchar_t *v8; // rdx
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  wchar_t *v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 1362) )
  {
    v4 = (const wchar_t **)(a1 + 936);
    v5 = *(_WORD **)(a1 + 936);
    if ( (!v5 || !*v5) && sub_1800C6650((HMODULE)&_ImageBase, 0xFA7u, a3, &v14, &v13) )
      sub_1800C58B0((__int64)v4, (__int64)v14, (unsigned __int16)v13);
    if ( *v4 && **v4 )
    {
      v6 = *(const WCHAR **)(a1 + 912);
      v7 = &pszDefault;
      v8 = *v4;
      v12[0] = 0LL;
      v12[1] = 0LL;
      if ( v6 )
        v7 = v6;
      v12[2] = 0LL;
      if ( (int)sub_1800C5F00(v12, v8, v7) >= 0 )
        DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), v12[0]);
      sub_1800C57DC((__int64)v12);
    }
  }
  else
  {
    v9 = *(const unsigned __int16 **)(a1 + 912);
    v10 = (const unsigned __int16 *)&pszDefault;
    v11 = *(int *)(a1 + 1016);
    if ( v9 )
      v10 = v9;
    DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 16 * (v11 + 20)), v10);
  }
}
