/*
 * XREFs of sub_1805973A4 @ 0x1805973A4
 * Callers:
 *     sub_180596E14 @ 0x180596E14 (sub_180596E14.c)
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 *     sub_180597118 @ 0x180597118 (sub_180597118.c)
 * Callees:
 *     <none>
 */

void sub_1805973A4()
{
  int v0; // eax
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  if ( !dword_180761490 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
      L"LegacyAppScaleFactor",
      0x20000018u,
      0LL,
      &dword_180761490,
      &pcbData);
  }
  if ( !dword_180762908 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
      L"WindowOverride",
      0x20000018u,
      0LL,
      &dword_180762908,
      &pcbData);
    v0 = dword_180762908;
    if ( !dword_180762908 )
      v0 = 100;
    dword_180762908 = v0;
  }
}
