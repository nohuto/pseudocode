/*
 * XREFs of ?GetKey@CFSFolder@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x18043BA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CFSFolder::GetKey(HKEY *this, REGSAM a2, HKEY *a3)
{
  LSTATUS result; // eax

  *a3 = 0LL;
  result = RegCreateKeyExW(this[75], &pszPath, 0, 0LL, 0, a2, 0LL, a3, 0LL);
  if ( !result )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
