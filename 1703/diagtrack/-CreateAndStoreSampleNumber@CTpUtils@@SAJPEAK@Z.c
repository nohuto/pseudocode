/*
 * XREFs of ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1801682C8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180164B20 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800710BC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1801684C4 (-GetRandomNumber@CTpUtils@@CA_K_K@Z.c)
 */

LSTATUS __fastcall CTpUtils::CreateAndStoreSampleNumber(unsigned int *a1)
{
  unsigned int DWORD; // eax
  unsigned __int64 v3; // rcx
  LSTATUS result; // eax
  LSTATUS v5; // ebx
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  unsigned int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\TelemetryClient",
            L"TelemetrySampleNumber",
            0,
            0LL,
            samDesired);
  Data = DWORD;
  if ( DWORD )
    goto LABEL_12;
  Data = (unsigned int)CTpUtils::GetRandomNumber(v3) % 0x5F5E101;
  if ( !Data )
    return -2147467259;
  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TelemetryClient",
             0,
             0LL,
             0,
             0x20106u,
             0LL,
             &hKey,
             0LL);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  v5 = RegSetValueExW(hKey, L"TelemetrySampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
  RegCloseKey(hKey);
  if ( !v5 )
  {
    DWORD = Data;
LABEL_12:
    *a1 = DWORD;
    return 0;
  }
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  return v5;
}
