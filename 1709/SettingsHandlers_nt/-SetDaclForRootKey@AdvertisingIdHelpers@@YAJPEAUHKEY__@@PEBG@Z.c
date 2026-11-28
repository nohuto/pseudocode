/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801E6040
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801E57C4 (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121C04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18012A02C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801E5C80 (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801E6420 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, HKEY a2, const unsigned __int16 *a3)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int64 v10; // rax
  struct Windows::Internal::String *v11; // rdx
  int CurrentUserSid; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v16; // rdx
  unsigned __int16 **v17; // r9
  const char *v18; // r9
  const char *v19; // r9
  BOOL v20; // r15d
  void **v21; // rsi
  LPWSTR v22; // rdi
  void *v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned __int16 **v26; // r9
  __int64 v27; // rdx
  BOOL v28; // edi
  const char *v29; // r9
  unsigned int LastError; // eax
  unsigned __int32 v31; // eax
  unsigned __int64 *bIgnoreCase; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *bIgnoreCasea; // [rsp+28h] [rbp-E0h]
  unsigned int v35; // [rsp+30h] [rbp-D8h]
  unsigned int v36; // [rsp+30h] [rbp-D8h]
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  void **p_pSecurityDescriptor; // [rsp+48h] [rbp-C0h]
  LPWSTR StringSid; // [rsp+50h] [rbp-B8h] BYREF
  int v41; // [rsp+58h] [rbp-B0h]
  DWORD cbSid[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *pSecurityDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD pSecurityDescriptor_8[2]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t v45; // [rsp+90h] [rbp-78h]
  _OWORD pSid[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v47; // [rsp+118h] [rbp+10h]
  wchar_t Buffer[256]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR StringSecurityDescriptor[440]; // [rsp+328h] [rbp+220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6C0h] [rbp+5B8h]

  v4 = *(_OWORD *)L"CI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[0] = *(_OWORD *)L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  v5 = *(_OWORD *)L"SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[1] = v4;
  v6 = *(_OWORD *)L"CI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[2] = v5;
  v7 = *(_OWORD *)L"BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[3] = v6;
  v8 = *(_OWORD *)L"CI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[4] = v7;
  v9 = *(_OWORD *)L"AC)(A;OICI;KR;;;RC)";
  pSid[5] = v8;
  pSid[6] = v9;
  v10 = *(_QWORD *)L"RC)";
  pSid[7] = *(_OWORD *)L"CI;KR;;;RC)";
  v47 = v10;
  memset_0(StringSecurityDescriptor, 0, 0x368uLL);
  v45 = aAOiciKaS[16];
  pSecurityDescriptor_8[0] = *(_OWORD *)L"(A;OICI;KA;;;%s)";
  pSecurityDescriptor_8[1] = *(_OWORD *)L"KA;;;%s)";
  memset_0(Buffer, 0, 0x1F8uLL);
  string = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&string, v11);
  v13 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 261LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    goto LABEL_39;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CurrentUserSid = StringCchCopyW((unsigned __int16 *)StringSecurityDescriptor, 0x1B4uLL, (size_t *)pSid);
  v13 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 269LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)pSecurityDescriptor_8, StringRawBuffer);
  v13 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 276LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v16, Buffer, v17, bIgnoreCase, v35);
  v13 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 283LL;
    goto LABEL_9;
  }
  if ( RtlIsMultiSessionSku() )
  {
LABEL_30:
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&pSecurityDescriptor);
    StringSid = 0LL;
    p_pSecurityDescriptor = &pSecurityDescriptor;
    LOBYTE(v41) = 1;
    v28 = ConvertStringSecurityDescriptorToSecurityDescriptorW(
            StringSecurityDescriptor,
            1u,
            (PSECURITY_DESCRIPTOR *)&StringSid,
            0LL);
    if ( (_BYTE)v41 )
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        p_pSecurityDescriptor,
        StringSid);
    if ( v28 )
    {
      v31 = RegSetKeySecurity(hKey, 4u, pSecurityDescriptor);
      if ( !v31 )
      {
        v13 = 0;
        goto LABEL_38;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x149,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    (const char *)v31);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x144,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    v29);
    }
    v13 = LastError;
LABEL_38:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
    goto LABEL_39;
  }
  memset_0(pSid, 0, 0x44uLL);
  cbSid[0] = 68;
  if ( !CreateWellKnownSid(WinBuiltinDefaultSystemManagedGroupSid, 0LL, pSid, cbSid) )
  {
    v13 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x128,
            (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
            v18);
    goto LABEL_39;
  }
  lpString1 = 0LL;
  StringSid = 0LL;
  p_pSecurityDescriptor = (void **)&lpString1;
  LOBYTE(v41) = 1;
  v20 = ConvertSidToStringSidW(pSid, &StringSid);
  if ( (_BYTE)v41 )
  {
    v21 = p_pSecurityDescriptor;
    v22 = StringSid;
    v23 = *p_pSecurityDescriptor;
    if ( StringSid != *p_pSecurityDescriptor )
    {
      if ( v23 )
        LocalFree(v23);
      *v21 = v22;
    }
  }
  if ( !v20 )
  {
    v13 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12B,
            (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
            v19);
    goto LABEL_26;
  }
  if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
  {
LABEL_28:
    if ( lpString1 )
      LocalFree((HLOCAL)lpString1);
    goto LABEL_30;
  }
  v24 = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)pSecurityDescriptor_8, lpString1);
  v13 = v24;
  if ( v24 >= 0 )
  {
    v24 = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v25, Buffer, v26, bIgnoreCasea, v36);
    v13 = v24;
    if ( v24 < 0 )
    {
      v27 = 315LL;
      goto LABEL_25;
    }
    goto LABEL_28;
  }
  v27 = 308LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v27,
    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)(unsigned int)v24);
LABEL_26:
  if ( lpString1 )
    LocalFree((HLOCAL)lpString1);
LABEL_39:
  if ( string )
    WindowsDeleteString(string);
  return v13;
}
