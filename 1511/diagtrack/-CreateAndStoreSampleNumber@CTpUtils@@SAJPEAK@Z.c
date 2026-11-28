/*
 * XREFs of ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180103C34
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x180103D48 (-GetRandomNumber@CTpUtils@@CA_K_K@Z.c)
 */

LSTATUS __fastcall CTpUtils::CreateAndStoreSampleNumber(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int DWORD; // eax
  unsigned __int64 v6; // rcx
  LSTATUS result; // eax
  LSTATUS v8; // ebx
  int *lpData; // [rsp+20h] [rbp-38h]
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  unsigned int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\TelemetryClient",
            L"TelemetrySampleNumber",
            a4,
            lpData,
            samDesired);
  Data = DWORD;
  if ( DWORD )
    goto LABEL_12;
  Data = (unsigned int)CTpUtils::GetRandomNumber(v6) % 0x5F5E101;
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
  v8 = RegSetValueExW(hKey, L"TelemetrySampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
  RegCloseKey(hKey);
  if ( !v8 )
  {
    DWORD = Data;
LABEL_12:
    *a1 = DWORD;
    return 0;
  }
  if ( v8 > 0 )
    return (unsigned __int16)v8 | 0x80070000;
  return v8;
}
