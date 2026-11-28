/*
 * XREFs of SHGetUserPicturePathEx @ 0x180310EC0
 * Callers:
 *     SHGetUserPicturePath @ 0x180310E90 (SHGetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x18031044C (-NetGetUserPicture@@YAJPEBG0PEAGK1K@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x180310798 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     IsAccountGuest @ 0x180310B34 (IsAccountGuest.c)
 */

__int64 __fastcall SHGetUserPicturePathEx(
        char *lpString2,
        int a2,
        const WCHAR *a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  const WCHAR *pszSubDir; // rcx
  unsigned int v13; // r14d
  int UserPicture; // ebx
  int v15; // esi
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // r9
  const wchar_t *v19; // rax
  WCHAR *v20; // rcx
  signed int LastError; // eax
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v24[528]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v25[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR NameBuffer[520]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR pszMore[520]; // [rsp+A80h] [rbp+980h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(v25, 0, 0x208uLL);
  if ( (a2 & 0x7FFFFFF8) != 0 || !a4 )
    return 2147942487LL;
  pszSubDir = L"Microsoft\\User Account Pictures\\Default Pictures";
  if ( (a2 & 2) == 0 )
    pszSubDir = L"Microsoft\\User Account Pictures";
  v13 = a2 & 0x80000000;
  UserPicture = SHGetFolderPathAndSubDirW(0LL, a2 < 0 ? 32803 : 35, 0LL, 0, pszSubDir, pszPathOut);
  if ( UserPicture )
    return (unsigned int)UserPicture;
  if ( (a2 & 3) != 0 )
    goto LABEL_29;
  UserPicture = StringCchCopyW(v24, 259LL, (char *)pszPathOut);
  if ( !lpString2 )
  {
    nSize[0] = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      LastError = GetLastError();
      UserPicture = LastError;
      if ( LastError > 0 )
        UserPicture = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_27;
    }
    lpString2 = (char *)NameBuffer;
  }
  v15 = a2 & 4;
  if ( v15 )
    UserPicture = CoImpersonateClient();
  v16 = UserPicture == 0;
  if ( UserPicture >= 0 )
  {
    *(_QWORD *)nSize = 0LL;
    UserPicture = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)nSize);
    if ( v15 )
      CoRevertToSelf();
    if ( UserPicture >= 0 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)&lpString2[2 * v17] );
      UserPicture = PathCchCombine(pszPathOut, (unsigned int)(256 - v17), *(PCWSTR *)nSize, L"Temp");
      if ( UserPicture >= 0 )
      {
        UserPicture = _AccountName2PictureName(lpString2, (char *)pszMore, 0x201u);
        if ( UserPicture >= 0 )
        {
          PathCchAppend(pszPathOut, 0x104uLL, pszMore);
          UserPicture = NetGetUserPicture((PCNZWCH)lpString2, a3, pszPathOut, v18, v25);
          if ( UserPicture < 0 )
          {
            if ( v13 )
            {
              v16 = (unsigned int)IsAccountGuest((unsigned __int16 *)lpString2) == 0;
              v19 = L"guest.bmp";
              if ( v16 )
                v19 = L"user.bmp";
              UserPicture = StringCchPrintfW(pszPathOut, 260LL, L"%s\\%s", v24, v19);
            }
          }
        }
      }
    }
    v20 = *(WCHAR **)nSize;
    *(_QWORD *)nSize = 0LL;
    CoTaskMemFree(v20);
LABEL_27:
    v16 = UserPicture == 0;
  }
  if ( v16 )
  {
LABEL_29:
    UserPicture = StringCchCopyW(a4, (unsigned int)a5, (char *)pszPathOut);
    if ( a6 )
    {
      if ( (_DWORD)a7 )
        return (unsigned int)StringCchCopyW((char *)a6, (unsigned int)a7, (char *)v25);
    }
  }
  return (unsigned int)UserPicture;
}
