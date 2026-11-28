/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004320
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800046B4 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800CD454 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18005197C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // esi
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v5; // rdi
  struct StateSpace::BucketRootPath *v7; // r14
  int UserProfileFolderPath; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r12
  unsigned __int64 v14; // r15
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
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v28; // [rsp+28h] [rbp-50h]
  int v29; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int16 *P; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+90h] [rbp+18h]

  v2 = 0;
  v3 = 0LL;
  v5 = 0LL;
  v7 = (StateSpace *)((char *)this + 136);
  P = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v7;
    goto LABEL_22;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), &v27);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x629,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      v27);
    v2 = v9;
LABEL_39:
    v5 = v28;
    goto LABEL_22;
  }
  v10 = *((unsigned int *)this + 12);
  v11 = v10 + (unsigned int)v27 + 12LL;
  v32 = v10 + v27 + 12;
  v12 = (unsigned __int16 *)State::Allocate<unsigned short>((unsigned int)v27 + 13LL + v10);
  v13 = v12;
  if ( !v12 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x632,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      v27);
    v2 = -2147024882;
    goto LABEL_39;
  }
  v14 = v11 + 1;
  P = v12;
  v5 = v28;
  v3 = v12;
  v15 = RtlStringCchCopyW(v12, v14, v28);
  if ( v15 < 0 )
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x635,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v15,
           v27);
    goto LABEL_22;
  }
  v16 = 0;
  if ( v14 - 1 > 0x7FFFFFFE )
    v16 = -1073741811;
  if ( v16 < 0 )
    goto LABEL_34;
  v17 = v14;
  v18 = v13;
  v16 = 0;
  if ( !v14 )
    goto LABEL_33;
  while ( *v18 )
  {
    ++v18;
    if ( !--v17 )
      goto LABEL_33;
  }
  if ( !v17 )
  {
LABEL_33:
    v16 = -1073741811;
LABEL_34:
    v19 = 0LL;
    goto LABEL_14;
  }
  v19 = v14 - v17;
LABEL_14:
  if ( v16 < 0 )
    goto LABEL_37;
  v20 = (char *)&v13[v19];
  v16 = 0;
  v21 = v14 - v19;
  if ( v14 == v19 )
    goto LABEL_35;
  v22 = 2147483646LL;
  v23 = (char *)L"\\Publishers\\" - v20;
  while ( v22 )
  {
    v24 = *(_WORD *)&v20[v23];
    if ( !v24 )
      break;
    *(_WORD *)v20 = v24;
    --v22;
    v20 += 2;
    if ( !--v21 )
      goto LABEL_35;
  }
  if ( !v21 )
  {
LABEL_35:
    v20 -= 2;
    v16 = -2147483643;
  }
  *(_WORD *)v20 = 0;
  if ( v16 < 0 )
  {
LABEL_37:
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x638,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v16,
           v27);
  }
  else
  {
    v26 = RtlStringCchCatW(v13, v14, *((const unsigned __int16 **)this + 5));
    if ( v26 < 0 )
    {
      v2 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x63B,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v26,
             v27);
    }
    else
    {
      v3 = 0LL;
      P = 0LL;
      *((_DWORD *)this + 36) = v32;
      *(_QWORD *)v7 = v13;
      *a2 = v7;
    }
  }
LABEL_22:
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
