/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004320 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180050100 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180087290 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004E92C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18004EA14 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetCapacity@StringBuffer@Common@@QEBAKXZ @ 0x18004EA84 (-GetCapacity@StringBuffer@Common@@QEBAKXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004EA94 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B63F4 (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v12; // eax
  const WCHAR *v13; // rsi
  HRESULT v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int StringValue; // eax
  SIZE_T v18; // rdi
  const WCHAR *v19; // rsi
  NTSTATUS v20; // eax
  int v21; // ebx
  HKEY v22; // rcx
  bool v23; // cc
  __int64 v24; // rdx
  unsigned int v25; // eax
  const unsigned __int16 *v26; // rbx
  NTSTATUS v27; // eax
  int UserProfileFolderPathFromSid; // eax
  unsigned int v29; // ebx
  SIZE_T v30; // rdi
  const WCHAR *v31; // rsi
  NTSTATUS v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  unsigned int Capacity; // eax
  const unsigned __int16 *v37; // rbx
  NTSTATUS v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  int dwFlags; // [rsp+20h] [rbp-29h]
  int dwFlagsa; // [rsp+20h] [rbp-29h]
  int dwFlagsb; // [rsp+20h] [rbp-29h]
  int dwFlagsc; // [rsp+20h] [rbp-29h]
  int dwFlagsd; // [rsp+20h] [rbp-29h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-19h] BYREF
  ULONG_PTR v48; // [rsp+38h] [rbp-11h] BYREF
  SIZE_T v49; // [rsp+40h] [rbp-9h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp-1h]
  int v51; // [rsp+50h] [rbp+7h]
  SIZE_T SourceLength; // [rsp+58h] [rbp+Fh] BYREF
  PCWSTR Source; // [rsp+60h] [rbp+17h]
  int v54; // [rsp+68h] [rbp+1Fh]
  __int64 v55; // [rsp+70h] [rbp+27h] BYREF
  PWSTR Destination; // [rsp+78h] [rbp+2Fh]
  int v57; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HKEY hKey; // [rsp+C8h] [rbp+7Fh] BYREF

  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 != 5 )
  {
    if ( (_DWORD)v6 == 6 )
    {
      UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", v5);
      v29 = UserProfileFolderPathFromSid;
      if ( UserProfileFolderPathFromSid < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xA5,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)UserProfileFolderPathFromSid,
          dwFlags);
        return v29;
      }
      return 0LL;
    }
    if ( (_DWORD)v6 != 4 )
    {
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        (void *)0xCA,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        v6);
      __debugbreak();
    }
    v49 = 0LL;
    pszPathOut = 0LL;
    v51 = 0;
    v14 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v49, 0xDu);
    if ( v14 < 0 )
    {
      v15 = 170LL;
      goto LABEL_8;
    }
    Common::StringBuffer::SetValue((Common::StringBuffer *)&v49, L"%PROGRAMDATA%", 0xDu);
    v30 = (unsigned int)v49;
    v31 = pszPathOut;
    v32 = RtlExpandEnvironmentStrings(0LL, pszPathOut, (unsigned int)v49, 0LL, 0LL, (PSIZE_T)&hKey);
    if ( v32 != -1073741789 && v32 < 0 )
    {
      v33 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xB7,
              (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v32,
              dwFlagsc);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
      return v33;
    }
    v57 = 0;
    v55 = 0LL;
    Destination = 0LL;
    v34 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v55, (_DWORD)hKey - 1);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xBB,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v34,
        dwFlagsc);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
      return v35;
    }
    Capacity = Common::StringBuffer::GetCapacity((Common::StringBuffer *)&v55);
    v37 = Destination;
    v38 = RtlExpandEnvironmentStrings(0LL, v31, v30, Destination, Capacity + 1, &v48);
    if ( v38 < 0 )
    {
      v39 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xC4,
              (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v38,
              dwFlagsd);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
      return v39;
    }
    v40 = Common::StringBuffer::SetValueFromString(a3, v37);
    v41 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v40,
        dwFlagsd);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
      return v41;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
LABEL_48:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
    return 0LL;
  }
  v49 = 0LL;
  pszPathOut = 0LL;
  v7 = -1LL;
  v51 = 0;
  while ( a2[++v7] != 0 )
    ;
  v9 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v49, v7 + 57);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v9,
      dwFlags);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
    return v10;
  }
  v12 = Common::StringBuffer::GetCapacity((Common::StringBuffer *)&v49);
  v13 = pszPathOut;
  v14 = PathCchCombineEx(pszPathOut, v12 + 1, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList", a2, 0);
  if ( v14 < 0 )
  {
    v15 = 125LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v14,
      dwFlags);
LABEL_9:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
    return (unsigned int)v14;
  }
  hKey = 0LL;
  v16 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v13, 0x20019u);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v16,
      dwFlags);
    goto LABEL_12;
  }
  v54 = 0;
  SourceLength = 0LL;
  Source = 0LL;
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&hKey,
                  L"ProfileImagePath",
                  0xFFFFFFFFFFFFFFFFuLL,
                  (struct Common::StringBuffer *)&SourceLength,
                  0LL);
  v14 = StringValue;
  if ( StringValue < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue,
      dwFlagsa);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&SourceLength);
LABEL_12:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_9;
  }
  v18 = (unsigned int)SourceLength;
  v19 = Source;
  v20 = RtlExpandEnvironmentStrings(0LL, Source, (unsigned int)SourceLength, 0LL, 0LL, &ReturnLength);
  if ( v20 == -1073741789 || v20 >= 0 )
  {
    v57 = 0;
    v55 = 0LL;
    Destination = 0LL;
    v21 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v55, ReturnLength - 1);
    if ( v21 < 0 )
    {
      v24 = 146LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v24,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v21,
        dwFlagsb);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&SourceLength);
      v22 = hKey;
      v23 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_20;
    }
    v25 = Common::StringBuffer::GetCapacity((Common::StringBuffer *)&v55);
    v26 = Destination;
    v27 = RtlExpandEnvironmentStrings(0LL, v19, v18, Destination, v25 + 1, &v48);
    if ( v27 < 0 )
    {
      v21 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x9B,
              (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v27,
              dwFlagsb);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
      goto LABEL_19;
    }
    v21 = Common::StringBuffer::SetValueFromString(a3, v26);
    if ( v21 < 0 )
    {
      v24 = 157LL;
      goto LABEL_25;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v55);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&SourceLength);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(hKey);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
      return 0LL;
    }
    goto LABEL_48;
  }
  v21 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0x8E,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v20,
          dwFlagsb);
LABEL_19:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&SourceLength);
  v22 = hKey;
  v23 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_20:
  if ( v23 )
    RegCloseKey(v22);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
  return (unsigned int)v21;
}
