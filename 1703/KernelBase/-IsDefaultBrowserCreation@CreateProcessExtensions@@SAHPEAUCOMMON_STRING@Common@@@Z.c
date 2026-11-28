/*
 * XREFs of ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x180012E48
 * Callers:
 *     AppXPreCreationExtension @ 0x180012C50 (AppXPreCreationExtension.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180012E88 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall CreateProcessExtensions::IsDefaultBrowserCreation(const unsigned __int16 **a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( NtCurrentPeb()->SessionId )
    return 0LL;
  LOBYTE(v1) = Common::String::Equals(a1[1], *(_DWORD *)a1, L"DefaultBrowser_NOPUBLISHERID", 0x1Cu) != 0;
  return v1;
}
