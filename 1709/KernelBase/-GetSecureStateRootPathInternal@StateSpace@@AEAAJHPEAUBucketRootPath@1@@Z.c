/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180087290
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180087564 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004E92C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180050360 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18005197C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AC93C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  unsigned int v4; // edi
  int UserProfileFolderPath; // eax
  int v8; // ebx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  char *v11; // rax
  unsigned __int16 *v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned __int64 v17; // r8
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  signed __int64 v21; // r10
  __int16 v22; // ax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-30h]
  int v30; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v32; // [rsp+60h] [rbp+8h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  v4 = 0;
  v32 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, (Common::StringBuffer *)&v28);
  v8 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x697,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
LABEL_38:
    v4 = v8;
    goto LABEL_39;
  }
  v9 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13) + (unsigned int)v28 + 11LL;
  if ( *(_DWORD *)this )
    v9 += 12LL;
  v10 = v9 + 1;
  v11 = (char *)State::Allocate<unsigned short>(v9 + 1);
  v12 = (unsigned __int16 *)v11;
  if ( !v11 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_38;
  }
  v32 = v11;
  v13 = RtlStringCchCopyW(v11, v9 + 1, (char *)v29);
  if ( v13 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6A7,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v13);
    goto LABEL_38;
  }
  v14 = 0LL;
  if ( v9 > 0x7FFFFFFE )
    v14 = 3221225485LL;
  if ( (int)v14 < 0 )
    goto LABEL_16;
  v15 = v9 + 1;
  v16 = v12;
  if ( v9 != -1LL )
  {
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
  }
  v14 = 3221225485LL;
  if ( v15 )
  {
    v14 = 0LL;
    v17 = v10 - v15;
  }
  else
  {
LABEL_16:
    v17 = 0LL;
  }
  if ( (int)v14 < 0 )
    goto LABEL_36;
  v18 = (char *)&v12[v17];
  v14 = 0LL;
  v19 = v10 - v17;
  if ( v10 == v17 )
    goto LABEL_25;
  v20 = 2147483646LL;
  v21 = (char *)L"\\Packages\\" - v18;
  while ( v20 )
  {
    v22 = *(_WORD *)&v18[v21];
    if ( !v22 )
      break;
    *(_WORD *)v18 = v22;
    --v20;
    v18 += 2;
    if ( !--v19 )
      goto LABEL_25;
  }
  if ( !v19 )
  {
LABEL_25:
    v18 -= 2;
    v14 = 2147483653LL;
  }
  *(_WORD *)v18 = 0;
  if ( (int)v14 < 0 )
  {
LABEL_36:
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6AA,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v14);
    goto LABEL_38;
  }
  v23 = RtlStringCchCatW(v12, v9 + 1, *((char **)this + 3));
  if ( v23 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6AD,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v23);
    goto LABEL_38;
  }
  v24 = RtlStringCchCatW(v12, v9 + 1, (char *)L"\\");
  if ( v24 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6B0,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v24);
    goto LABEL_38;
  }
  v25 = RtlStringCchCatW(v12, v9 + 1, *((char **)this + 2));
  if ( v25 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6B1,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v25);
    goto LABEL_38;
  }
  v26 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((const unsigned __int16 **)this, v12, v9);
  v8 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6B5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_38;
  }
  v32 = 0LL;
  *(_QWORD *)a3 = v12;
  *((_DWORD *)a3 + 2) = v9;
LABEL_39:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v32);
  return v4;
}
