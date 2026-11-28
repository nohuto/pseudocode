/*
 * XREFs of ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800B0CCC
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180023A34 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800B0990 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800AD9E0 (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall GetRecycleBinLocation(int a1, __int64 a2, PWSTR *a3)
{
  int result; // eax
  KNOWNFOLDERID rfid; // [rsp+20h] [rbp-2A8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR psz[264]; // [rsp+A0h] [rbp-228h] BYREF

  if ( a1 == 1 )
  {
    if ( (unsigned int)GUIDFromStringW(a2, &rfid) )
      return SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, a3);
    else
      return -2147467259;
  }
  else
  {
    result = StringCchPrintfW(szVolumeName, 0x32uLL, L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = GetVolumeMountPath(szVolumeName, (char *)psz);
      if ( result >= 0 )
        return SHStrDupW(psz, a3);
    }
  }
  return result;
}
