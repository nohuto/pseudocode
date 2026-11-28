/*
 * XREFs of sub_180556588 @ 0x180556588
 * Callers:
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

__int64 __fastcall sub_180556588(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = sub_180128CF0(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         (const WCHAR *)L"System.IsPinnedToNameSpaceTree",
         a4,
         &v7);
  v5 = 0;
  if ( v4 >= 0 )
    return v7 != 0;
  return v5;
}
