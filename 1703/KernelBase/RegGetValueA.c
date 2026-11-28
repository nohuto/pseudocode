/*
 * XREFs of RegGetValueA @ 0x18000E790
 * Callers:
 *     SHRegQueryUSValueA @ 0x180081180 (SHRegQueryUSValueA.c)
 *     SHRegWriteUSValueA @ 0x1800C5AC0 (SHRegWriteUSValueA.c)
 * Callees:
 *     QueryValueInternalA @ 0x18000E698 (QueryValueInternalA.c)
 *     RestrictArguments @ 0x18000EC00 (RestrictArguments.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

LSTATUS __stdcall RegGetValueA(
        HKEY hkey,
        LPCSTR lpSubKey,
        LPCSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *v7; // r14
  DWORD *v9; // rsi
  DWORD v12; // ebp
  HKEY v13; // rcx
  LSTATUS ValueInternalA; // ebx

  v7 = (BYTE *)pvData;
  v9 = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  ValueInternalA = RestrictArguments(hkey, dwFlags, pvData, pcbData);
  if ( !ValueInternalA )
  {
    if ( !lpSubKey || !*lpSubKey )
    {
      ValueInternalA = QueryValueInternalA(v13, lpValue, dwFlags, pdwType, v7, v9);
      goto LABEL_7;
    }
    ValueInternalA = RegOpenKeyExInternalA(v13, lpSubKey, (__int64)&pvData, 0LL);
    if ( !ValueInternalA )
    {
      ValueInternalA = QueryValueInternalA((HKEY)pvData, lpValue, dwFlags, pdwType, v7, v9);
      RegCloseKey((HKEY)pvData);
LABEL_7:
      if ( !ValueInternalA )
        return ValueInternalA;
    }
  }
  if ( (dwFlags & 0x20000000) != 0 && v12 )
    memset_0(v7, 0, v12);
  return ValueInternalA;
}
