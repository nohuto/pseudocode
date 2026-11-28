/*
 * XREFs of sub_18032F448 @ 0x18032F448
 * Callers:
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032DA40 @ 0x18032DA40 (sub_18032DA40.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

__int64 __fastcall sub_18032F448(DirectUI::Element *a1, LPWSTR *a2)
{
  __int64 v3; // rax
  DirectUI::Element *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v8; // rcx
  HRESULT v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h]
  struct DirectUI::Value *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_18032F3A8(a1);
  v4 = (DirectUI::Element *)sub_18032DA40(v3);
  if ( !v4 )
    return (unsigned int)sub_1800B2050(v6, v5, &pszDefault, 0LL, v11, a2);
  v12 = 0LL;
  ContentString = DirectUI::Element::GetContentString(v4, &v12);
  v8 = &pszDefault;
  if ( ContentString )
    v8 = (const WCHAR *)ContentString;
  v9 = SHStrDupW(v8, a2);
  sub_18021A9A4(&v12);
  if ( v9 < 0 )
    return (unsigned int)sub_1800B2050(v6, v5, &pszDefault, 0LL, v11, a2);
  return (unsigned int)v9;
}
