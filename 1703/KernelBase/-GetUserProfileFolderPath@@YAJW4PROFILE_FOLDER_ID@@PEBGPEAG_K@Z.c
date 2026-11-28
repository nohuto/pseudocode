/*
 * XREFs of ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180015E30 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800160E0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001F2E4 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x18001FC7C (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserProfileFolderPath(int a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  signed int StringExpand; // ebx
  NTSTATUS v5; // eax
  signed int v6; // eax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  signed int v10; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  StringExpand = -2147467259;
  switch ( a1 )
  {
    case 5:
      v5 = RtlStringCchPrintfW(
             Buffer,
             0x104uLL,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
             a2);
      v6 = RtlNtStatusToDosErrorNoTeb(v5);
      StringExpand = v6;
      if ( v6 > 0 )
        StringExpand = (unsigned __int16)v6 | 0x80070000;
      if ( StringExpand >= 0 )
      {
        v7 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, Buffer, (__int64)hKey, 0LL);
        StringExpand = v7;
        if ( v7 > 0 )
          StringExpand = (unsigned __int16)v7 | 0x80070000;
        if ( StringExpand >= 0 )
        {
          StringExpand = RegQueryStringExpand(hKey[0], v8, a3, 0x104uLL);
          RegCloseKey(hKey[0]);
        }
      }
      break;
    case 6:
      StringExpand = GetUserProfileFolderPathFromSid(a2, L"Local AppData", a3, 0x104uLL);
      break;
    case 4:
      v9 = RtlExpandEnvironmentStrings(0LL, L"%PROGRAMDATA%", 0xDuLL, a3, 0x104uLL, (PSIZE_T)hKey);
      if ( v9 < 0 )
      {
        v10 = RtlNtStatusToDosErrorNoTeb(v9);
        StringExpand = v10;
        if ( v10 > 0 )
          StringExpand = (unsigned __int16)v10 | 0x80070000;
      }
      else
      {
        StringExpand = 0;
        a3[(__int64)hKey[0] - 1] = 0;
      }
      break;
  }
  return (unsigned int)StringExpand;
}
