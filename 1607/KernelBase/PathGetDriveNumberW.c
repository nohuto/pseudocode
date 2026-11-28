/*
 * XREFs of PathGetDriveNumberW @ 0x18005DBB0
 * Callers:
 *     PathIsRelativeW @ 0x18005DB70 (PathIsRelativeW.c)
 * Callees:
 *     <none>
 */

int __stdcall PathGetDriveNumberW(LPCWSTR pszPath)
{
  int v1; // edx

  if ( !pszPath )
    return -1;
  if ( *pszPath == 92 && pszPath[1] == 92 && pszPath[2] == 63 && pszPath[3] == 92 )
    pszPath += 4;
  if ( *pszPath
    && pszPath[1] == 58
    && ((v1 = 97, (unsigned __int16)(*pszPath - 97) <= 0x19u) || (v1 = 65, (unsigned __int16)(*pszPath - 65) <= 0x19u)) )
  {
    return *pszPath - v1;
  }
  else
  {
    return -1;
  }
}
