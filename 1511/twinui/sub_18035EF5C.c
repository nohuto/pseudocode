/*
 * XREFs of sub_18035EF5C @ 0x18035EF5C
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18035F014 @ 0x18035F014 (sub_18035F014.c)
 */

LSTATUS sub_18035EF5C()
{
  LSTATUS result; // eax
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  sub_18035F014();
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
             0,
             2u,
             &hKey);
  if ( !result )
  {
    sub_18013FA3C((__int64)hKey, 0LL);
    return RegCloseKey(hKey);
  }
  return result;
}
