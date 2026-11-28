/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *a3)
{
  __int64 v5; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int StringValue; // eax
  WCHAR *v12; // rsi
  int UserProfileFolderPath; // eax
  HRESULT v14; // eax
  unsigned __int16 *v15; // rdi
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int dwFlags; // [rsp+28h] [rbp-39h]
  int dwFlagsa; // [rsp+28h] [rbp-39h]
  unsigned int dwFlagsb; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __int64 v25; // [rsp+40h] [rbp-21h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp-19h]
  int v27; // [rsp+50h] [rbp-11h]
  __int64 v28; // [rsp+58h] [rbp-9h] BYREF
  PCWSTR pszPathIna; // [rsp+60h] [rbp-1h]
  int v30; // [rsp+68h] [rbp+7h]
  __int64 v31; // [rsp+70h] [rbp+Fh] BYREF
  PCWSTR Path; // [rsp+78h] [rbp+17h]
  int v33; // [rsp+80h] [rbp+1Fh]
  __int64 v34; // [rsp+88h] [rbp+27h] BYREF
  PWSTR v35; // [rsp+90h] [rbp+2Fh]
  int v36; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v38; // [rsp+E0h] [rbp+7Fh] BYREF

  v25 = 0LL;
  pszPathOut = 0LL;
  v5 = -1LL;
  v27 = 0;
  do
    ++v5;
  while ( pszPathIn[v5] );
  v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v25, v5 + 70);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 36LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v7,
      dwFlags);
    goto LABEL_26;
  }
  if ( v27 )
    v9 = v27 - 1;
  else
    v9 = 0;
  v7 = PathCchCombineEx(
         pszPathOut,
         (unsigned int)(v9 + 1),
         pszPathIn,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 42LL;
    goto LABEL_32;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, pszPathOut, 0x20019u);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v33 = 0;
    v31 = 0LL;
    Path = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)&v31,
                    &v38);
    v12 = (WCHAR *)Path;
    v8 = StringValue;
    if ( StringValue < 0 )
    {
      v19 = 49LL;
    }
    else
    {
      if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path) - 1) > 1 )
      {
        v30 = 0;
        v28 = 0LL;
        pszPathIna = 0LL;
        UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(5LL, pszPathIn, &v28);
        v8 = UserProfileFolderPath;
        if ( UserProfileFolderPath < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x40,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)UserProfileFolderPath,
            dwFlagsa);
        }
        else if ( CompareStringOrdinal(v12, 13, L"%USERPROFILE%", 13, 1) == 2 )
        {
          v36 = 0;
          v34 = 0LL;
          v35 = 0LL;
          v14 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v34, v31 - 12 + v28);
          v15 = v35;
          v8 = v14;
          if ( v14 < 0 )
          {
            v20 = 75LL;
          }
          else
          {
            if ( v36 )
              v16 = v36 - 1;
            else
              v16 = 0;
            v14 = PathCchCombineEx(v35, (unsigned int)(v16 + 1), pszPathIna, v12 + 14, 0);
            v8 = v14;
            if ( v14 < 0 )
            {
              v20 = 80LL;
            }
            else
            {
              v14 = Common::StringBuffer::SetValueFromString(a3, v15);
              v8 = v14;
              if ( v14 >= 0 )
              {
                if ( v15 )
                  Common::GlobalHeap::Free(v15);
                if ( pszPathIna )
                  Common::GlobalHeap::Free((PVOID)pszPathIna);
                goto LABEL_21;
              }
              v20 = 82LL;
            }
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v20,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v14,
            dwFlagsb);
          if ( v15 )
            Common::GlobalHeap::Free(v15);
        }
        else
        {
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x56,
                 (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                 (const char *)0xA1,
                 dwFlagsb);
        }
        if ( pszPathIna )
          Common::GlobalHeap::Free((PVOID)pszPathIna);
        goto LABEL_22;
      }
      StringValue = Common::StringBuffer::SetValueFromString(a3, v12);
      v8 = StringValue;
      if ( StringValue >= 0 )
      {
LABEL_21:
        v8 = 0;
        goto LABEL_22;
      }
      v19 = 55LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue,
      dwFlagsa);
LABEL_22:
    if ( v12 )
      Common::GlobalHeap::Free(v12);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2D,
    (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
    (const char *)(unsigned int)v10,
    dwFlags);
LABEL_24:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_26:
  if ( pszPathOut )
    Common::GlobalHeap::Free(pszPathOut);
  return v8;
}
