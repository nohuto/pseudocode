/*
 * XREFs of ?QueryMultiStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18049A9C4
 * Callers:
 *     IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8 (IsCurrentUserLicensingAssignedAccess.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryMultiStringValue(
        ATL::CRegKey *this,
        const wchar_t *pszValue,
        wchar_t *pnChars,
        unsigned int *a4)
{
  LSTATUS result; // eax
  HKEY__ *m_hKey; // rcx
  unsigned __int64 v8; // rdx
  const wchar_t *nBytes; // [rsp+48h] [rbp+10h] BYREF
  unsigned int dwType; // [rsp+50h] [rbp+18h] BYREF

  nBytes = pszValue;
  if ( pnChars && *a4 < 2 )
    return 122;
  m_hKey = this->m_hKey;
  LODWORD(nBytes) = 2 * *a4;
  *a4 = 0;
  result = RegQueryValueExW(m_hKey, L"SubscriptionPfnList", 0LL, &dwType, (LPBYTE)pnChars, (LPDWORD)&nBytes);
  if ( !result )
  {
    if ( dwType != 7 )
      return 13;
    if ( pnChars
      && (((unsigned __int8)nBytes & 1) != 0
       || !((unsigned int)nBytes >> 1)
       || (v8 = (unsigned __int64)(unsigned int)nBytes >> 1, pnChars[v8 - 1])
       || (unsigned int)nBytes >> 1 > 1 && pnChars[v8 - 2]) )
    {
      return 13;
    }
    else
    {
      *a4 = (unsigned int)nBytes >> 1;
      return 0;
    }
  }
  return result;
}
