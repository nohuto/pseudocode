/*
 * XREFs of ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180107F8C
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

unsigned __int64 __fastcall UtilRegGetQWORD(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int *a5,
        DWORD pcbData)
{
  LSTATUS ValueW; // eax
  int v7; // edx
  unsigned __int64 result; // rax
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 pvData; // [rsp+68h] [rbp+20h] BYREF

  pcbData = 8;
  hkey = HKEY_LOCAL_MACHINE;
  pvData = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient\\Windows", 0, 0x101u, &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"TelemetryProtocolServerRoles", 0x40u, 0LL, &pvData, &pcbData)) != 0 )
    v7 = ERROR_HR_FROM_WIN32(ValueW);
  else
    v7 = 0;
  result = pvData;
  if ( v7 < 0 )
    result = 0LL;
  pvData = result;
  if ( hkey )
  {
    if ( hkey != HKEY_LOCAL_MACHINE )
    {
      RegCloseKey(hkey);
      return pvData;
    }
  }
  return result;
}
