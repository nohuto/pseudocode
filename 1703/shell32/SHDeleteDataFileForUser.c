/*
 * XREFs of SHDeleteDataFileForUser @ 0x18046FA08
 * Callers:
 *     SHCreateDataFileForUser @ 0x18046F520 (SHCreateDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18046F1BC (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180483118 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804832A0 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(const unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  int UserPicturePath; // ebx
  unsigned int v4; // edx
  WCHAR *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // r9
  WCHAR v12; // cx
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdx
  char *v19; // r8
  WCHAR v20; // cx
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v23[264]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v23, a3);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName, v4);
      if ( UserPicturePath >= 0 )
      {
        v5 = FileName;
        v6 = 260LL;
        do
        {
          if ( !*v5 )
            break;
          ++v5;
          --v6;
        }
        while ( v6 );
        UserPicturePath = -2147024809;
        if ( v6 )
        {
          UserPicturePath = 0;
          v7 = 260 - v6;
        }
        else
        {
          v7 = 0LL;
        }
        if ( UserPicturePath >= 0 )
        {
          v8 = &FileName[v7];
          UserPicturePath = 0;
          v9 = 260 - v7;
          if ( v7 == 260 )
            goto LABEL_18;
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"\\" - (char *)v8);
          while ( v10 )
          {
            v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
            if ( !v12 )
              break;
            *v8 = v12;
            --v10;
            ++v8;
            if ( !--v9 )
              goto LABEL_18;
          }
          if ( !v9 )
          {
LABEL_18:
            --v8;
            UserPicturePath = -2147024774;
          }
          *v8 = 0;
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)v23);
            if ( UserPicturePath >= 0 )
            {
              v13 = 260LL;
              v14 = FileName;
              do
              {
                if ( !*v14 )
                  break;
                ++v14;
                --v13;
              }
              while ( v13 );
              UserPicturePath = -2147024809;
              if ( v13 )
              {
                UserPicturePath = 0;
                v15 = 260 - v13;
              }
              else
              {
                v15 = 0LL;
              }
              if ( UserPicturePath >= 0 )
              {
                UserPicturePath = 0;
                v16 = &FileName[v15];
                v17 = 260 - v15;
                if ( 260 == v15 )
                  goto LABEL_35;
                v18 = 2147483646LL;
                v19 = (char *)((char *)L".dat" - (char *)v16);
                while ( v18 )
                {
                  v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
                  if ( !v20 )
                    break;
                  *v16 = v20;
                  --v18;
                  ++v16;
                  if ( !--v17 )
                    goto LABEL_35;
                }
                if ( !v17 )
                {
LABEL_35:
                  --v16;
                  UserPicturePath = -2147024774;
                }
                *v16 = 0;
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
    }
  }
  return (unsigned int)UserPicturePath;
}
