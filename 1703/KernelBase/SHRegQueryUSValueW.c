/*
 * XREFs of SHRegQueryUSValueW @ 0x18000E8C0
 * Callers:
 *     SHRegGetUSValueW @ 0x18000E4E0 (SHRegGetUSValueW.c)
 * Callees:
 *     QueryValueInternalW @ 0x18000EA5C (QueryValueInternalW.c)
 *     RestrictArguments @ 0x18000EC00 (RestrictArguments.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v12; // ebp
  DWORD v13; // r15d
  __int64 v14; // rcx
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
    goto LABEL_17;
  }
  if ( fIgnoreHKCU )
  {
    result = 2;
  }
  else
  {
    if ( _PrivUpdateUSKeyComponent(
           (HKEY *)hUSKey,
           (HKEY *)hUSKey + 1,
           (unsigned __int16 *)hUSKey + 16,
           *((_DWORD *)hUSKey + 136),
           0)
      || (unsigned int)RestrictArguments(*(_QWORD *)hUSKey, 0xFFFFLL, pvData, pcbData) )
    {
      goto LABEL_13;
    }
    result = QueryValueInternalW(v14, pszValue, 0xFFFFLL, pdwType, pvData, pcbData);
  }
  if ( !result )
    return result;
LABEL_13:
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
    result = RegGetValueW(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
LABEL_17:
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
