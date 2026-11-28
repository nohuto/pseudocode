/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18002D11C
 * Callers:
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18002D378 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1800299AC (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18002D338 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18002D378 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  NTSTATUS v8; // eax
  signed int v9; // eax
  signed int StringAlloc; // ebx
  LSTATUS v11; // eax
  wchar_t *v12; // rdi
  NTSTATUS v13; // eax
  signed int v14; // eax
  HKEY hKey; // [rsp+30h] [rbp-478h] BYREF
  PCWSTR Path; // [rsp+38h] [rbp-470h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-468h] BYREF
  _BYTE v19[528]; // [rsp+250h] [rbp-258h] BYREF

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
    v11 = RegOpenKeyExInternalW(HKEY_USERS, Buffer, 0, 0x20019u, &hKey, 0LL);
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
        StringAlloc = GetUserProfileFolderPath(5LL, a1, v19);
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
      v13 = RtlStringCchCopyW(a3, a4, v12);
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
