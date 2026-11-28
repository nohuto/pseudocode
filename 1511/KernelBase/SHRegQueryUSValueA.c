/*
 * XREFs of SHRegQueryUSValueA @ 0x180072AF0
 * Callers:
 *     SHRegGetUSValueA @ 0x18006F140 (SHRegGetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x18005F1A0 (RegGetValueA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18005F890 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v12; // ebp
  DWORD v13; // r15d
  LSTATUS result; // eax

  if ( pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  if ( pdwType )
    v13 = *pdwType;
  else
    v13 = 0;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
  {
    result = 87;
    goto LABEL_14;
  }
  if ( fIgnoreHKCU )
  {
    result = 2;
  }
  else
  {
    if ( (unsigned int)_PrivUpdateUSKeyComponent(
                         (HKEY *)hUSKey,
                         (HKEY *)hUSKey + 1,
                         (unsigned __int16 *)hUSKey + 16,
                         *((_DWORD *)hUSKey + 136),
                         0) )
      goto LABEL_10;
    result = RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
  }
  if ( !result )
    return result;
LABEL_10:
  result = _PrivUpdateUSKeyComponent(
             (HKEY *)hUSKey + 2,
             (HKEY *)hUSKey + 3,
             (unsigned __int16 *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( !result )
  {
    if ( pcbData )
      *pcbData = v12;
    result = RegGetValueA(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
LABEL_14:
    if ( !result )
      return result;
  }
  if ( pvDefaultData && dwDefaultDataSize && pvData && v12 >= dwDefaultDataSize )
  {
    memmove(pvData, pvDefaultData, dwDefaultDataSize);
    if ( pcbData )
      *pcbData = dwDefaultDataSize;
    if ( pdwType )
      *pdwType = v13;
    return 0;
  }
  return result;
}
