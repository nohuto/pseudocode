/*
 * XREFs of LocaleNameToLCID @ 0x1800687E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x18002EDC0 (NlsIsUserDefaultLocale.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  unsigned int *NamedLocaleHashNode; // rax

  if ( (dwFlags & 0xF7FFFFFF) != 0
    || (NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)lpName, 0)) == 0LL )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      NamedLocaleHashNode = (unsigned int *)*((_QWORD *)NamedLocaleHashNode + 12);
    if ( ((*NamedLocaleHashNode - 3072) & 0xFFFFFBFF) != 0 )
      return *NamedLocaleHashNode;
    else
      return NlsIsUserDefaultLocale((__int64)NamedLocaleHashNode) ? 3072 : 4096;
  }
}
