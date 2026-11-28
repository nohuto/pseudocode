/*
 * XREFs of ShellConstructMessageStringW @ 0x18002CEA4
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x18002C870 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D4AF8 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18002CED4 (ConstructMessageStringW.c)
 */

__int64 ShellConstructMessageStringW(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return ConstructMessageStringW(a1, a2, &v3);
}
