/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180103C34 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, int *a5, DWORD pcbData)
{
  LSTATUS ValueW; // eax
  int v9; // edx
  __int64 result; // rax
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+68h] [rbp+20h] BYREF

  pcbData = 4;
  hkey = a1;
  pvData = 0;
  ValueW = RegOpenKeyExW(a1, a2, 0, 0x101u, &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, a3, 0x10u, 0LL, &pvData, &pcbData)) != 0 )
    v9 = ERROR_HR_FROM_WIN32(ValueW);
  else
    v9 = 0;
  result = pvData;
  if ( v9 < 0 )
    result = 0LL;
  pvData = result;
  if ( hkey )
  {
    if ( hkey != a1 )
    {
      RegCloseKey(hkey);
      return pvData;
    }
  }
  return result;
}
