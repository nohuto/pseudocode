/*
 * XREFs of SHCreateDataFileForUser @ 0x1804EE3F4
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x1804EEBDC (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHDeleteDataFileForUser @ 0x1804EE7D4 (SHDeleteDataFileForUser.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18050036C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1805004FC (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHCreateDataFileForUser(const unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  int UserPicturePath; // ebx
  unsigned int v7; // edx
  HANDLE v8; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp+170h] BYREF

  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        UserPicturePath = SHAcctAccountName2DataFileName(a1, StringSecurityDescriptor, (unsigned int)a3);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(FileName, v7);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        256LL,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              StringSecurityDescriptor,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                        UserPicturePath = ResultFromKnownLastError();
                      if ( UserPicturePath >= 0 )
                      {
                        *(&SecurityAttributes.bInheritHandle + 1) = 0;
                        SecurityAttributes.bInheritHandle = 0;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        SecurityAttributes.nLength = 24;
                        v8 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v8 == (HANDLE)-1LL )
                          UserPicturePath = ResultFromKnownLastError();
                        else
                          *a3 = v8;
                        LocalFree(SecurityDescriptor);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
