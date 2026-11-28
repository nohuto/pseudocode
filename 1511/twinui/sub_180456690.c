/*
 * XREFs of sub_180456690 @ 0x180456690
 * Callers:
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 */

bool sub_180456690()
{
  bool v0; // bl
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hkey = 0LL;
  if ( (int)SHCORE_120(&unk_1806CA9B0, L"ShellFolder", 1LL) >= 0 )
  {
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) >= 0 )
      v0 = (pvData & 0x100000) == 0;
  }
  sub_1800B1F58(&hkey);
  return v0;
}
