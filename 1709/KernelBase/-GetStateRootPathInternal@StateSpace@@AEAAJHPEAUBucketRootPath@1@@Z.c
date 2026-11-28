/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180050100
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18005030C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180050C08 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180050360 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18005197C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  unsigned int v3; // esi
  const WCHAR *v6; // rdx
  unsigned __int16 *v7; // rbx
  int UserProfileFolderPath; // eax
  int v9; // edi
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  PVOID v14; // r15
  int v15; // eax
  int v16; // r10d
  unsigned __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  signed __int64 v23; // r9
  __int16 v24; // ax
  int v25; // eax
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-58h] BYREF
  PVOID v29; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int16 *P; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v6 = (const WCHAR *)*((_QWORD *)this + 2);
  v7 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  P = 0LL;
  v30 = 0;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, v6, (Common::StringBuffer *)&v28);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5CC,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      v28);
LABEL_43:
    v14 = v29;
    goto LABEL_44;
  }
  v10 = *((unsigned int *)this + 8) + (unsigned int)v28 + 10LL;
  if ( a2 && *(_DWORD *)this )
    v10 += 12LL;
  v11 = v10 + 1;
  v12 = (unsigned __int16 *)State::Allocate<unsigned short>(v10 + 1);
  v13 = v12;
  if ( !v12 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      v28);
    goto LABEL_43;
  }
  v14 = v29;
  P = v12;
  v7 = v12;
  v15 = RtlStringCchCopyW(v12, v10 + 1, (const unsigned __int16 *)v29);
  if ( v15 < 0 )
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x5DC,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v15,
           v28);
    goto LABEL_44;
  }
  v16 = 0;
  if ( v10 > 0x7FFFFFFE )
    v16 = -1073741811;
  if ( v16 < 0 )
    goto LABEL_37;
  v17 = v10 + 1;
  v18 = v13;
  v16 = 0;
  if ( v10 == -1LL )
    goto LABEL_36;
  while ( *v18 )
  {
    ++v18;
    if ( !--v17 )
      goto LABEL_36;
  }
  if ( !v17 )
  {
LABEL_36:
    v16 = -1073741811;
LABEL_37:
    v19 = 0LL;
    goto LABEL_16;
  }
  v19 = v11 - v17;
LABEL_16:
  if ( v16 < 0 )
    goto LABEL_41;
  v20 = (char *)&v13[v19];
  v16 = 0;
  v21 = v11 - v19;
  if ( v11 == v19 )
    goto LABEL_38;
  v22 = 2147483646LL;
  v23 = (char *)L"\\Packages\\" - v20;
  while ( v22 )
  {
    v24 = *(_WORD *)&v20[v23];
    if ( !v24 )
      break;
    *(_WORD *)v20 = v24;
    --v22;
    v20 += 2;
    if ( !--v21 )
      goto LABEL_38;
  }
  if ( !v21 )
  {
LABEL_38:
    v20 -= 2;
    v16 = -2147483643;
  }
  *(_WORD *)v20 = 0;
  if ( v16 < 0 )
  {
LABEL_41:
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x5DF,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v16,
           v28);
  }
  else
  {
    v25 = RtlStringCchCatW(v13, v10 + 1, *((const unsigned __int16 **)this + 3));
    if ( v25 < 0 )
    {
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x5E2,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v25,
             v28);
    }
    else
    {
      if ( !a2 || (v26 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v13, v10), v9 = v26, v26 >= 0) )
      {
        v7 = 0LL;
        P = 0LL;
        *(_QWORD *)a3 = v13;
        *((_DWORD *)a3 + 2) = v10;
        goto LABEL_29;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5E6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v26,
        v28);
    }
  }
LABEL_44:
  v3 = v9;
LABEL_29:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v3;
}
