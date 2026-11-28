/*
 * XREFs of SHCreateDataFileForUser @ 0x18046F520
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x18046FF14 (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHDeleteDataFileForUser @ 0x18046FA08 (SHDeleteDataFileForUser.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180483118 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804832A0 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHCreateDataFileForUser(const unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  int UserPicturePath; // ebx
  unsigned int v7; // edx
  WCHAR *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  WCHAR v15; // cx
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  __int64 v22; // rdi
  WCHAR v23; // cx
  HANDLE v24; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-478h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-470h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp-248h] BYREF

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
            v8 = FileName;
            v9 = 260LL;
            do
            {
              if ( !*v8 )
                break;
              ++v8;
              --v9;
            }
            while ( v9 );
            UserPicturePath = -2147024809;
            if ( v9 )
            {
              UserPicturePath = 0;
              v10 = 260 - v9;
            }
            else
            {
              v10 = 0LL;
            }
            if ( UserPicturePath >= 0 )
            {
              v11 = &FileName[v10];
              UserPicturePath = 0;
              v12 = 260 - v10;
              if ( v10 == 260 )
                goto LABEL_20;
              v13 = 2147483646LL;
              v14 = (char *)((char *)L"\\" - (char *)v11);
              while ( v13 )
              {
                v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
                if ( !v15 )
                  break;
                *v11 = v15;
                --v13;
                ++v11;
                if ( !--v12 )
                  goto LABEL_20;
              }
              if ( !v12 )
              {
LABEL_20:
                --v11;
                UserPicturePath = -2147024774;
              }
              *v11 = 0;
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
                if ( UserPicturePath >= 0 )
                {
                  v18 = 260LL;
                  v19 = FileName;
                  do
                  {
                    if ( !*v19 )
                      break;
                    ++v19;
                    --v18;
                  }
                  while ( v18 );
                  UserPicturePath = -2147024809;
                  if ( v18 )
                  {
                    UserPicturePath = 0;
                    v20 = 260 - v18;
                  }
                  else
                  {
                    v20 = 0LL;
                  }
                  if ( UserPicturePath >= 0 )
                  {
                    UserPicturePath = 0;
                    v21 = &FileName[v20];
                    v22 = 260 - v20;
                    if ( 260 == v20 )
                      goto LABEL_37;
                    v16 = 2147483646LL;
                    v17 = (char *)((char *)L".dat" - (char *)v21);
                    while ( v16 )
                    {
                      v23 = *(WCHAR *)((char *)v21 + (_QWORD)v17);
                      if ( !v23 )
                        break;
                      *v21 = v23;
                      --v16;
                      ++v21;
                      if ( !--v22 )
                        goto LABEL_37;
                    }
                    if ( !v22 )
                    {
LABEL_37:
                      --v21;
                      UserPicturePath = -2147024774;
                    }
                    *v21 = 0;
                    if ( UserPicturePath >= 0 )
                    {
                      UserPicturePath = SHDeleteDataFileForUser(a1, v16, v17);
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
                            SecurityAttributes.nLength = 24;
                            SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                            SecurityAttributes.bInheritHandle = 0;
                            v24 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                            if ( v24 == (HANDLE)-1LL )
                              UserPicturePath = ResultFromKnownLastError();
                            else
                              *a3 = v24;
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
    }
  }
  return (unsigned int)UserPicturePath;
}
