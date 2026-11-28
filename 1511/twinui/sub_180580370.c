/*
 * XREFs of sub_180580370 @ 0x180580370
 * Callers:
 *     sub_180210B70 @ 0x180210B70 (sub_180210B70.c)
 *     sub_180580BE0 @ 0x180580BE0 (sub_180580BE0.c)
 * Callees:
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18057FFAC @ 0x18057FFAC (sub_18057FFAC.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 *     sub_180580A10 @ 0x180580A10 (sub_180580A10.c)
 */

bool __fastcall sub_180580370(int a1, const WCHAR *a2, HWND Window)
{
  bool v3; // bl
  int v6; // ecx
  int v7; // ecx
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+70h] [rbp+20h] BYREF
  int *v13; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  if ( !a1 )
  {
LABEL_14:
    sub_180580558(a2, &v12);
    return v12 != 0;
  }
  v6 = a1 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v3;
      v12 = 0;
      v13 = &v12;
      sub_18057FFAC((__int64)a2, (__int64)&v13);
      if ( v12 )
        return 1;
    }
    sub_180580A10(a2, &v12);
    if ( v12 )
      return 1;
    v3 = 0;
  }
  do
  {
    if ( !Window )
      break;
    lpString2 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&lpString2);
    v10 = -1LL;
    v11 = -1LL;
    if ( (int)sub_1800B1B94(Window, (LPWSTR *)&lpString2) >= 0 )
      v3 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
    Window = GetWindow(Window, 4u);
    sub_1800C57DC((__int64)&lpString2);
  }
  while ( !v3 );
  if ( !v3 )
    goto LABEL_14;
  return v3;
}
