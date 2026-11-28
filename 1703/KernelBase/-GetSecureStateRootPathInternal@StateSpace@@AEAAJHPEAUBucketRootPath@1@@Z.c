/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180088E00 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z @ 0x180016360 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001F394 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ??1?$AutoPtrStateHeap@G@State@@QEAA@XZ @ 0x1800AB16C (--1-$AutoPtrStateHeap@G@State@@QEAA@XZ.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800C87B0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800C87C8 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const unsigned __int16 *v3; // rdx
  int UserProfileFolderPath; // eax
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // r14d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  unsigned int v13; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-250h] BYREF
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-248h] BYREF

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v14 = 0LL;
  UserProfileFolderPath = GetUserProfileFolderPath(4, v3, v15);
  if ( UserProfileFolderPath >= 0 )
  {
    v13 = 0;
    v7 = CommonHelper::StringCchLengthW(v15, 0x104uLL, &v13);
    if ( !v7 )
    {
      v8 = *((_DWORD *)this + 8) + *((_DWORD *)this + 13) + v13 + 11;
      if ( *(_DWORD *)this )
        v8 += 12;
      v9 = v8 + 1;
      v10 = (unsigned __int16 *)State::Allocate<unsigned short>((unsigned int)(v8 + 1));
      v11 = v10;
      if ( v10 )
      {
        v14 = v10;
        v7 = CommonHelper::StringCchCopyW(v10, v9, v15);
        if ( !v7 )
        {
          v7 = CommonHelper::StringCchCatW(v11, v9, L"\\Packages\\");
          if ( !v7 )
          {
            v7 = CommonHelper::StringCchCatW(v11, v9, *((const unsigned __int16 **)this + 3));
            if ( !v7 )
            {
              v7 = CommonHelper::StringCchCatW(v11, v9, L"\\");
              if ( !v7 )
              {
                v7 = CommonHelper::StringCchCatW(v11, v9, *((const unsigned __int16 **)this + 2));
                if ( !v7 )
                {
                  v7 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((const unsigned __int16 **)this, v11, v8);
                  if ( !v7 )
                  {
                    v14 = 0LL;
                    *(_QWORD *)a3 = v11;
                    *((_DWORD *)a3 + 2) = v8;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v7 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      }
    }
  }
  else if ( (UserProfileFolderPath & 0x1FFF0000) == 0x70000 )
  {
    v7 = (unsigned __int16)UserProfileFolderPath;
  }
  else
  {
    v7 = 1359;
  }
  State::AutoPtrStateHeap<unsigned short>::~AutoPtrStateHeap<unsigned short>(&v14);
  return v7;
}
