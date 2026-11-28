/*
 * XREFs of ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x1800566D8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXPreCreationExtension @ 0x1800564E0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180045F90 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall CreateProcessExtensions::IsDefaultBrowserCreation(const unsigned __int16 **a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( NtCurrentPeb()->SessionId )
    return 0LL;
  LOBYTE(v1) = (unsigned int)Common::String::Equals(a1[1], *(_DWORD *)a1, L"DefaultBrowser_NOPUBLISHERID", 28) != 0;
  return v1;
}
