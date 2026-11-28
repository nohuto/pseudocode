/*
 * XREFs of StrPBrkW @ 0x18005ACF0
 * Callers:
 *     PathSearchAndQualifyW @ 0x18005AC40 (PathSearchAndQualifyW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrPBrkW(PCWSTR psz, PCWSTR pszSet)
{
  PCWSTR v3; // r9
  WCHAR v4; // r8

  if ( psz && pszSet )
  {
    while ( *psz )
    {
      v3 = pszSet;
      if ( *pszSet )
      {
        v4 = *pszSet;
        while ( *psz != v4 )
        {
          v4 = *++v3;
          if ( !*v3 )
            goto LABEL_6;
        }
        return (PWSTR)psz;
      }
LABEL_6:
      ++psz;
    }
  }
  return 0LL;
}
