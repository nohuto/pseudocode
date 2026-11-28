/*
 * XREFs of SHRegEnumUSValueW @ 0x180069960
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18005F890 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSValueW(
        HUSKEY hUSkey,
        DWORD dwIndex,
        LPWSTR pszValueName,
        LPDWORD pcchValueName,
        LPDWORD pdwType,
        void *pvData,
        LPDWORD pcbData,
        SHREGENUM_FLAGS enumRegFlags)
{
  int v10; // ebp
  int v11; // ecx
  int v12; // ebx
  DWORD v13; // r15d
  LSTATUS result; // eax
  SHREGENUM_FLAGS enumRegFlagsa; // [rsp+B8h] [rbp+40h]

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( enumRegFlags == SHREGENUM_DEFAULT )
  {
    v10 = 1;
    v11 = 0;
LABEL_4:
    v12 = 0;
    goto LABEL_5;
  }
  v10 = 0;
  v12 = 1;
  if ( enumRegFlags == SHREGENUM_HKCU )
  {
    v11 = 1;
    goto LABEL_4;
  }
  v11 = 0;
  if ( enumRegFlags != SHREGENUM_HKLM )
    goto LABEL_4;
LABEL_5:
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || !v10 && !v11 && !v12 )
    return 87;
  enumRegFlagsa = *pcchValueName;
  if ( pcbData )
    v13 = *pcbData;
  else
    v13 = 0;
  if ( v11 || v10 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey,
               (HKEY *)hUSkey + 1,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
    if ( !result )
      result = RegEnumValueW(
                 *(HKEY *)hUSkey,
                 dwIndex,
                 pszValueName,
                 pcchValueName,
                 0LL,
                 pdwType,
                 (LPBYTE)pvData,
                 pcbData);
  }
  else
  {
    result = 2;
  }
  if ( v12 || v10 && result && result != 234 && result != 259 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey + 2,
               (HKEY *)hUSkey + 3,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
    if ( !result )
    {
      *pcchValueName = enumRegFlagsa;
      if ( pcbData )
        *pcbData = v13;
      return RegEnumValueW(
               *((HKEY *)hUSkey + 2),
               dwIndex,
               pszValueName,
               pcchValueName,
               0LL,
               pdwType,
               (LPBYTE)pvData,
               pcbData);
    }
  }
  return result;
}
