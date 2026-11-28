/*
 * XREFs of AssocGetPerceivedType @ 0x1800EC390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall AssocGetPerceivedType(PCWSTR pszExt, PERCEIVED *ptype, PERCEIVEDFLAG *pflag, PWSTR *ppszType)
{
  *ptype = PERCEIVED_TYPE_UNSPECIFIED;
  *pflag = 0;
  if ( ppszType )
    *ppszType = 0LL;
  return -2147467259;
}
