/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148
 * Callers:
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001F2E4 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18001F358 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18001FAD0 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  NTSTATUS v8; // eax
  signed int v9; // eax
  int StringAlloc; // ebx
  int v11; // eax
  wchar_t *v12; // rdi
  NTSTATUS v13; // eax
  signed int v14; // eax
  PCWSTR Path; // [rsp+30h] [rbp-478h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-470h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-468h] BYREF
  unsigned __int16 v19[264]; // [rsp+250h] [rbp-258h] BYREF

  v8 = RtlStringCchPrintfW(
         Buffer,
         0x104uLL,
         L"%s\\%s",
         a1,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders");
  v9 = RtlNtStatusToDosErrorNoTeb(v8);
  StringAlloc = v9;
  if ( v9 > 0 )
    StringAlloc = (unsigned __int16)v9 | 0x80070000;
  if ( StringAlloc >= 0 )
  {
    v11 = RegOpenKeyExInternalW(HKEY_USERS, Buffer, (__int64)&hKey, 0LL);
    StringAlloc = v11;
    if ( v11 > 0 )
      StringAlloc = (unsigned __int16)v11 | 0x80070000;
    if ( StringAlloc >= 0 )
    {
      Path = 0LL;
      StringAlloc = RegQueryStringAlloc(hKey, a2, (unsigned __int16 **)&Path);
      if ( StringAlloc < 0 )
      {
LABEL_15:
        RegCloseKey(hKey);
        return (unsigned int)StringAlloc;
      }
      v12 = (wchar_t *)Path;
      if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path) - 1) > 1 )
      {
        StringAlloc = GetUserProfileFolderPath(5, a1, v19);
        if ( StringAlloc >= 0 )
        {
          if ( !wcsncmp(v12, L"%USERPROFILE%", 0xDuLL) )
          {
            v13 = RtlStringCchPrintfW(a3, a4, L"%s\\%s", v19, v12 + 14);
            goto LABEL_12;
          }
          StringAlloc = -2147024735;
        }
LABEL_14:
        ResultFromHeapFree(v12);
        goto LABEL_15;
      }
      v13 = RtlStringCchCopyW((char *)a3, a4, (char *)v12);
LABEL_12:
      v14 = RtlNtStatusToDosErrorNoTeb(v13);
      StringAlloc = v14;
      if ( v14 > 0 )
        StringAlloc = (unsigned __int16)v14 | 0x80070000;
      goto LABEL_14;
    }
  }
  return (unsigned int)StringAlloc;
}
