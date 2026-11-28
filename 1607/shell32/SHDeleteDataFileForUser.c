/*
 * XREFs of SHDeleteDataFileForUser @ 0x1804EE7D4
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804EE3F4 (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804EE07C (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18050036C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1805004FC (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(const unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  int UserPicturePath; // ebx
  unsigned int v4; // edx
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v7, a3);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName, v4);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, (char *)v7);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
