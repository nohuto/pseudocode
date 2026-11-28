/*
 * XREFs of ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18049A980
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryDWORDValue(
        ATL::CRegKey *this,
        const wchar_t *pszValueName,
        unsigned __int8 *dwValue)
{
  HKEY__ *m_hKey; // rcx
  LSTATUS result; // eax
  unsigned int nBytes; // [rsp+40h] [rbp+8h] BYREF
  unsigned int dwType; // [rsp+58h] [rbp+20h] BYREF

  m_hKey = this->m_hKey;
  nBytes = 4;
  result = RegQueryValueExW(m_hKey, pszValueName, 0LL, &dwType, dwValue, &nBytes);
  if ( !result )
    return dwType != 4 ? 0xD : 0;
  return result;
}
