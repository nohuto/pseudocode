/*
 * XREFs of SHRegEnumUSKeyW @ 0x180064270
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006323C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  int v9; // esi
  int v10; // ecx
  int v11; // ebx
  DWORD v12; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( enumRegFlags == SHREGENUM_DEFAULT )
  {
    v9 = 1;
    v10 = 0;
LABEL_4:
    v11 = 0;
    goto LABEL_5;
  }
  v11 = 1;
  v9 = 0;
  if ( enumRegFlags == SHREGENUM_HKCU )
  {
    v10 = 1;
    goto LABEL_4;
  }
  v10 = 0;
  if ( enumRegFlags != SHREGENUM_HKLM )
    goto LABEL_4;
LABEL_5:
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || !v9 && !v10 && !v11 )
    return 87;
  v12 = *pcchName;
  if ( v10 || v9 )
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
  else
  {
    result = 2;
  }
  if ( v11 || v9 && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v12;
      return RegEnumKeyExW(*((HKEY *)hUSKey + 2), dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
