/*
 * XREFs of FindNLSString @ 0x1800083A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     InternalLcidToName @ 0x18006D1D0 (InternalLcidToName.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  const WCHAR *v10; // rcx

  v10 = (const WCHAR *)InternalLcidToName(Locale, 0LL);
  if ( v10 )
    return SortFindString(
             v10,
             dwFindNLSStringFlags,
             lpStringSource,
             cchSource,
             lpStringValue,
             cchValue,
             pcchFound,
             0LL,
             0LL,
             0LL);
  SetLastError_0(0x57u);
  return -1;
}
