/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800B67F4
 * Callers:
 *     IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8 (IsCurrentUserLicensingAssignedAccess.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(
        ATL::CRegKey *this,
        const wchar_t *pszValueName,
        wchar_t *pszValue,
        unsigned int *pnChars)
{
  HKEY__ *m_hKey; // rcx
  LSTATUS result; // eax
  unsigned int v8; // ecx
  unsigned int nBytes; // [rsp+40h] [rbp+8h] BYREF
  unsigned int dwType; // [rsp+58h] [rbp+20h] BYREF

  m_hKey = this->m_hKey;
  nBytes = 2 * *pnChars;
  *pnChars = 0;
  result = RegQueryValueExW(m_hKey, pszValueName, 0LL, &dwType, (LPBYTE)pszValue, &nBytes);
  if ( !result )
  {
    if ( dwType - 1 > 1 )
      return 13;
    v8 = nBytes;
    if ( pszValue )
    {
      if ( nBytes )
      {
        if ( (nBytes & 1) != 0 || pszValue[((unsigned __int64)nBytes >> 1) - 1] )
          return 13;
      }
      else
      {
        *pszValue = 0;
      }
    }
    *pnChars = v8 >> 1;
    return 0;
  }
  return result;
}
