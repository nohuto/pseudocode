/*
 * XREFs of SHCreateDataFileForUser @ 0x180471CD0
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x1804726D4 (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHDeleteDataFileForUser @ 0x1804721D0 (SHDeleteDataFileForUser.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804858A0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180485A28 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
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
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  char *v22; // r8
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
            if ( v9 )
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
            }
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                v16 = 260LL;
                v17 = FileName;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                UserPicturePath = -2147024809;
                if ( v16 )
                {
                  UserPicturePath = 0;
                  v18 = 260 - v16;
                }
                else
                {
                  v18 = 0LL;
                }
                if ( v16 )
                {
                  UserPicturePath = 0;
                  v19 = &FileName[v18];
                  v20 = 260 - v18;
                  if ( 260 == v18 )
                    goto LABEL_38;
                  v21 = 2147483646LL;
                  v22 = (char *)((char *)L".dat" - (char *)v19);
                  while ( v21 )
                  {
                    v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                    if ( !v23 )
                      break;
                    *v19 = v23;
                    --v21;
                    ++v19;
                    if ( !--v20 )
                      goto LABEL_38;
                  }
                  if ( !v20 )
                  {
LABEL_38:
                    --v19;
                    UserPicturePath = -2147024774;
                  }
                  *v19 = 0;
                }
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
  return (unsigned int)UserPicturePath;
}
