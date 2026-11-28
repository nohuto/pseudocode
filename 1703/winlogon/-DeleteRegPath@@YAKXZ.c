/*
 * XREFs of ?DeleteRegPath@@YAKXZ @ 0x140070830
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x140070778 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140029720 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 DeleteRegPath(void)
{
  unsigned __int32 v0; // ebx
  __int64 v1; // r8
  unsigned int v2; // ecx
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  const wchar_t *v5; // [rsp+28h] [rbp-20h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS", 0, 3u, &hKey);
  if ( v0 )
  {
    v5 = L"RegOpenKeyEx(SYSTEM\\CurrentControlSet\\Control\\EAS)";
    LODWORD(phkResult) = 158;
LABEL_3:
    v1 = v0;
    v2 = 1;
    goto LABEL_7;
  }
  v0 = RegDeleteValueW(hKey, L"ThirdPartyEncryptionProviderPath");
  if ( v0 )
  {
    v5 = L"RegDeleteValue";
    LODWORD(phkResult) = 164;
    goto LABEL_3;
  }
  v1 = 0LL;
  v5 = L"RegDeleteValue(ThirdPartyEncryptionProviderPath)";
  LODWORD(phkResult) = 166;
  v2 = 4;
LABEL_7:
  DbgPrintfW(
    v2,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v1,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    phkResult,
    v5,
    &pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
