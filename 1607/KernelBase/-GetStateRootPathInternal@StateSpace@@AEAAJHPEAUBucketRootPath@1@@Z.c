/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FFD4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010670 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18000E040 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18000F018 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z @ 0x180010014 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180012F0C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        const unsigned __int16 **this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  int UserProfileFolderPath; // eax
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // r15d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rbp
  unsigned __int16 *v12; // rbx
  unsigned int v14[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-258h] BYREF

  UserProfileFolderPath = GetUserProfileFolderPath(6, this[2], v15);
  if ( UserProfileFolderPath < 0 )
  {
    if ( (UserProfileFolderPath & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)UserProfileFolderPath;
    else
      return 1359;
  }
  else
  {
    v14[0] = 0;
    v7 = CommonHelper::StringCchLengthW(v15, 0x104uLL, v14);
    if ( !v7 )
    {
      v8 = *((_DWORD *)this + 8) + v14[0] + 10;
      if ( a2 && *(_DWORD *)this )
        v8 += 12;
      v9 = v8 + 1;
      v10 = (unsigned __int16 *)State::Allocate<unsigned short>(v8 + 1);
      v11 = v10;
      if ( v10 )
      {
        v12 = v10;
        v7 = CommonHelper::StringCchCopyW(v10, v9, v15);
        if ( !v7 )
        {
          v7 = CommonHelper::StringCchCatW(v12, v9, L"\\Packages\\");
          if ( !v7 )
          {
            v7 = CommonHelper::StringCchCatW(v12, v9, this[3]);
            if ( !v7
              && (!a2 || (v7 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((StateSpace *)this, v12, v8)) == 0) )
            {
              v12 = 0LL;
              *(_QWORD *)a3 = v11;
              *((_DWORD *)a3 + 2) = v8;
            }
          }
        }
        if ( v12 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      }
      else
      {
        v7 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      }
    }
  }
  return v7;
}
