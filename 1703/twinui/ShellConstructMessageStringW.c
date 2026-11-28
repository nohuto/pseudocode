/*
 * XREFs of ShellConstructMessageStringW @ 0x1804AC244
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803ECB1C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180447E0C (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ConstructMessageStringW @ 0x1804AC114 (ConstructMessageStringW.c)
 */

wchar_t *ShellConstructMessageStringW(HINSTANCE__ *hInst, const wchar_t *pszMsg, ...)
{
  char *ArgList; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, pszMsg);
  va_copy(ArgList, va);
  return ConstructMessageStringW(hInst, pszMsg, &ArgList);
}
