/*
 * XREFs of ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800AACB8
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A755C (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800A8B10 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800AAD40 (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall GetRecycleBinLocation(int a1, __int64 a2, PWSTR *a3)
{
  int result; // eax
  unsigned __int64 v5; // r8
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
    result = StringCchPrintfW(szVolumeName, 50LL, L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = GetVolumeMountPath(szVolumeName, psz, v5);
      if ( result >= 0 )
        return SHStrDupW(psz, a3);
    }
  }
  return result;
}
