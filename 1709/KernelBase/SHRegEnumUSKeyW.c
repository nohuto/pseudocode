/*
 * XREFs of SHRegEnumUSKeyW @ 0x18006F680
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006D3C8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD v9; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v9 = *pcchName;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegEnumKeyExW(*(HKEY *)hUSKey, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v9;
      return RegEnumKeyExW(*((HKEY *)hUSKey + 2), dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
