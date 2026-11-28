/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180015E30
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015BF0 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800C83AC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001F394 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rdi
  ULONG v3; // ebx
  int UserProfileFolderPath; // eax
  __int64 result; // rax
  unsigned int v8; // r13d
  __int64 v9; // rbp
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r15
  NTSTATUS v12; // eax
  NTSTATUS v13; // r10d
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // r9
  __int16 v21; // ax
  NTSTATUS v22; // eax
  unsigned int v23[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v24[264]; // [rsp+30h] [rbp-258h] BYREF

  v2 = (StateSpace *)((char *)this + 136);
  v3 = 0;
  if ( *((_QWORD *)this + 17) )
    goto LABEL_27;
  UserProfileFolderPath = GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), v24);
  if ( UserProfileFolderPath < 0 )
  {
    if ( (UserProfileFolderPath & 0x1FFF0000) != 0x70000 )
      return 1359LL;
    v3 = (unsigned __int16)UserProfileFolderPath;
    if ( (_WORD)UserProfileFolderPath )
      return v3;
    goto LABEL_27;
  }
  v23[0] = 0;
  result = CommonHelper::StringCchLengthW(v24, 0x104uLL, v23);
  if ( (_DWORD)result )
    return result;
  v8 = *((_DWORD *)this + 12) + v23[0] + 12;
  v9 = v8 + 1;
  v10 = (unsigned __int16 *)State::Allocate<unsigned short>(v9);
  v11 = v10;
  if ( !v10 )
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    return 14LL;
  }
  v12 = RtlStringCchCopyW(v10, (unsigned int)v9, v24);
  v3 = RtlNtStatusToDosErrorNoTeb(v12);
  if ( v3 )
  {
LABEL_37:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    return v3;
  }
  v13 = 0;
  if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
    v13 = -1073741811;
  if ( v13 >= 0 )
  {
    v14 = v8 + 1;
    v15 = v11;
    v13 = 0;
    if ( v8 != -1 )
    {
      while ( *v15 )
      {
        ++v15;
        if ( !--v14 )
          goto LABEL_35;
      }
      if ( v14 )
      {
        v16 = v9 - v14;
        goto LABEL_15;
      }
    }
LABEL_35:
    v13 = -1073741811;
  }
  v16 = 0LL;
LABEL_15:
  if ( v13 >= 0 )
  {
    v17 = (char *)&v11[v16];
    v13 = 0;
    v18 = v9 - v16;
    if ( v9 == v16 )
      goto LABEL_21;
    v19 = 2147483646LL;
    v20 = (char *)L"\\Publishers\\" - v17;
    while ( v19 )
    {
      v21 = *(_WORD *)&v17[v20];
      if ( !v21 )
        break;
      *(_WORD *)v17 = v21;
      --v19;
      v17 += 2;
      if ( !--v18 )
        goto LABEL_21;
    }
    if ( !v18 )
    {
LABEL_21:
      v17 -= 2;
      v13 = -2147483643;
    }
    *(_WORD *)v17 = 0;
  }
  v3 = RtlNtStatusToDosErrorNoTeb(v13);
  if ( v3 )
    goto LABEL_37;
  v22 = RtlStringCchCatW(v11, v8 + 1, *((const unsigned __int16 **)this + 5));
  v3 = RtlNtStatusToDosErrorNoTeb(v22);
  if ( v3 )
    goto LABEL_37;
  *(_QWORD *)v2 = v11;
  *((_DWORD *)this + 36) = v8;
LABEL_27:
  *a2 = v2;
  return v3;
}
