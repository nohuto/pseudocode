/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800160E0
 * Callers:
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015C60 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016320 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z @ 0x180016360 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001F394 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 result; // rax
  unsigned int v7; // r14d
  __int64 v8; // rdi
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rsi
  NTSTATUS v11; // eax
  ULONG v12; // ebx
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

  LODWORD(result) = GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), v24);
  if ( (int)result >= 0 )
  {
    v23[0] = 0;
    result = CommonHelper::StringCchLengthW(v24, 0x104uLL, v23);
    if ( (_DWORD)result )
      return result;
    v7 = *((_DWORD *)this + 8) + v23[0] + 10;
    if ( a2 && *(_DWORD *)this )
      v7 += 12;
    v8 = v7 + 1;
    v9 = (unsigned __int16 *)State::Allocate<unsigned short>(v8);
    v10 = v9;
    if ( !v9 )
    {
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      return 14LL;
    }
    v11 = RtlStringCchCopyW(v9, (unsigned int)v8, v24);
    v12 = RtlNtStatusToDosErrorNoTeb(v11);
    if ( v12 )
      goto LABEL_40;
    v13 = 0;
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
      v13 = -1073741811;
    if ( v13 >= 0 )
    {
      v14 = v7 + 1;
      v15 = v10;
      v13 = 0;
      if ( v7 != -1 )
      {
        while ( *v15 )
        {
          ++v15;
          if ( !--v14 )
            goto LABEL_37;
        }
        if ( v14 )
        {
          v16 = v8 - v14;
          goto LABEL_17;
        }
      }
LABEL_37:
      v13 = -1073741811;
    }
    v16 = 0LL;
LABEL_17:
    if ( v13 >= 0 )
    {
      v17 = (char *)&v10[v16];
      v13 = 0;
      v18 = v8 - v16;
      if ( v8 == v16 )
        goto LABEL_39;
      v19 = 2147483646LL;
      v20 = (char *)L"\\Packages\\" - v17;
      while ( v19 )
      {
        v21 = *(_WORD *)&v17[v20];
        if ( !v21 )
          break;
        *(_WORD *)v17 = v21;
        --v19;
        v17 += 2;
        if ( !--v18 )
          goto LABEL_39;
      }
      if ( !v18 )
      {
LABEL_39:
        v17 -= 2;
        v13 = -2147483643;
      }
      *(_WORD *)v17 = 0;
    }
    v12 = RtlNtStatusToDosErrorNoTeb(v13);
    if ( !v12 )
    {
      v22 = RtlStringCchCatW(v10, v7 + 1, *((const unsigned __int16 **)this + 3));
      v12 = RtlNtStatusToDosErrorNoTeb(v22);
      if ( !v12 && (!a2 || (v12 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v10, v7)) == 0) )
      {
        *(_QWORD *)a3 = v10;
        *((_DWORD *)a3 + 2) = v7;
        return v12;
      }
    }
LABEL_40:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v12;
  }
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  else
    return 1359LL;
}
