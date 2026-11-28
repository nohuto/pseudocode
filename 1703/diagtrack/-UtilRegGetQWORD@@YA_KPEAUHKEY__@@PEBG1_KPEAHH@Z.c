/*
 * XREFs of ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x1801671E4
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801679FC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetQWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, int *a5, DWORD pcbData)
{
  int *v6; // rbx
  signed int ValueW; // eax
  __int64 pvData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  pvData = 0LL;
  v6 = a5;
  pcbData = 8;
  hkey = HKEY_LOCAL_MACHINE;
  if ( a5 )
    *a5 = 0;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x101u, &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, a3, 0x40u, 0LL, &pvData, &pcbData)) != 0 )
    ValueW = ERROR_HR_FROM_WIN32(ValueW);
  if ( ValueW < 0 )
  {
    pvData = 0LL;
    if ( v6 )
      *v6 = 1;
  }
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  return pvData;
}
