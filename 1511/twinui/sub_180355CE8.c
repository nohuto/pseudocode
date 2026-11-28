/*
 * XREFs of sub_180355CE8 @ 0x180355CE8
 * Callers:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 *     sub_180354A90 @ 0x180354A90 (sub_180354A90.c)
 *     sub_1803559C8 @ 0x1803559C8 (sub_1803559C8.c)
 *     sub_180355F68 @ 0x180355F68 (sub_180355F68.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180354934 @ 0x180354934 (sub_180354934.c)
 *     sub_180355060 @ 0x180355060 (sub_180355060.c)
 *     sub_18035524C @ 0x18035524C (sub_18035524C.c)
 *     sub_180355B60 @ 0x180355B60 (sub_180355B60.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 *     sub_18058D414 @ 0x18058D414 (sub_18058D414.c)
 */

void __fastcall sub_180355CE8(DirectUI::Element **a1, WCHAR *a2, WCHAR *a3, const WCHAR *a4)
{
  DirectUI::Element *v8; // rcx
  bool v9; // r14
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // al
  DirectUI::Element *v14; // rcx
  __int64 v15; // rdx
  const WCHAR *v16; // rbx
  const WCHAR *v17; // r9
  const WCHAR *v18; // r9
  __int64 v19; // [rsp+58h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+Fh] BYREF
  DirectUI::Element **v21; // [rsp+68h] [rbp+17h]
  unsigned int v22; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+78h] [rbp+27h] BYREF
  __int64 v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]

  if ( sub_18035524C(a1, a2, a3, a4) )
  {
    v22 = 0;
    v21 = a1;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v22);
    v8 = a1[34];
    v19 = 0LL;
    DirectUI::Element::SetLayoutPos(v8, -1);
    v9 = sub_180355B60(a2) && sub_180355B60(a3);
    if ( (unsigned __int8)sub_1800C8AB4() )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      if ( v9 )
      {
        sub_1800C57DC((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v11 = sub_18058D414(v10, (_DWORD)a2, (_DWORD)a3, (unsigned int)&v23, 0LL);
      }
      else
      {
        if ( sub_180355B60(a2) )
        {
          v12 = (__int64)a2;
        }
        else
        {
          v13 = sub_180355B60(a3);
          v12 = (__int64)a3;
          if ( !v13 )
            v12 = (__int64)a4;
        }
        v11 = sub_1800C58B0((__int64)&v23, v12, 0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( v11 >= 0 )
      {
        sub_180354934(a1[35]);
        sub_180354934(a1[36]);
        sub_180355060(a1[37], v23, &v19);
      }
      sub_1800C57DC((__int64)&v23);
    }
    else
    {
      if ( v9 )
      {
        sub_180354934(a1[37]);
        sub_180355060(a1[35], (__int64)a2, &v19);
        v14 = a1[36];
        v15 = (__int64)a3;
      }
      else
      {
        sub_180354934(a1[35]);
        sub_180354934(a1[36]);
        v14 = a1[37];
        v15 = (__int64)a4;
      }
      sub_180355060(v14, v15, &v19);
    }
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
            0,
            0LL,
            0,
            2u,
            0LL,
            &hKey,
            0LL) )
    {
      v16 = &pszDefault;
      v17 = &pszDefault;
      if ( v9 )
        v17 = a2;
      sub_180571F54(hKey, 0LL, L"FirstName", v17);
      v18 = &pszDefault;
      if ( v9 )
        v18 = a3;
      sub_180571F54(hKey, 0LL, L"LastName", v18);
      if ( !v9 )
        v16 = a4;
      sub_180571F54(hKey, 0LL, L"DisplayName", v16);
      RegCloseKey(hKey);
    }
    sub_1801F49F0(&v19);
    if ( v22 )
      DirectUI::Element::EndDefer((DirectUI::Element *)v21, v22);
  }
}
