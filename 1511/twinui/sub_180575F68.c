/*
 * XREFs of sub_180575F68 @ 0x180575F68
 * Callers:
 *     sub_1805730F0 @ 0x1805730F0 (sub_1805730F0.c)
 *     sub_180574C70 @ 0x180574C70 (sub_180574C70.c)
 *     sub_180574E20 @ 0x180574E20 (sub_180574E20.c)
 *     sub_18057606C @ 0x18057606C (sub_18057606C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180575F68(__int64 a1, const WCHAR *a2)
{
  HKEY v2; // rcx
  signed int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(HKEY *)(a1 + 16);
  if ( v2 )
  {
    v5 = RegCreateKeyExW(v2, a2, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      v6 = RegSetKeyValueW(hKey, 0LL, L"State", 4u, a2 + 260, 4u);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v4 >= 0 )
      {
        v7 = RegSetKeyValueW(hKey, 0LL, L"PinnedOrder", 4u, a2 + 262, 4u);
        v4 = v7;
        if ( v7 > 0 )
          v4 = (unsigned __int16)v7 | 0x80070000;
      }
      RegCloseKey(hKey);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
