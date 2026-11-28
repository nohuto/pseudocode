/*
 * XREFs of RegGetValueA @ 0x180056750
 * Callers:
 *     SHRegQueryUSValueA @ 0x1800753A0 (SHRegQueryUSValueA.c)
 *     SHRegWriteUSValueA @ 0x1800B31E0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     QueryValueInternalA @ 0x18005666C (QueryValueInternalA.c)
 *     RestrictArguments @ 0x180056BD4 (RestrictArguments.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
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
  unsigned int v16; // r9d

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
    v16 = 1;
    if ( (dwFlags & 0x10000) != 0 )
    {
      v16 = 257;
    }
    else if ( (dwFlags & 0x20000) != 0 )
    {
      v16 = 513;
    }
    ValueInternalA = RegOpenKeyExInternalA(v13, lpSubKey, 0, v16, &pvData);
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
