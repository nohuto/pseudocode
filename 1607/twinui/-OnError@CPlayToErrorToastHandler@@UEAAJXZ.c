/*
 * XREFs of ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x1804E6B20
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D43D0 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1804DEFE8 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804E906C (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnError(CPlayToErrorToastHandler *this)
{
  unsigned __int64 v2; // rdx
  HANDLE Mutex; // rbx
  signed int v4; // eax
  const WCHAR *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v16[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v17[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 6, &v15);
  if ( (int)_GetMutexName(
              (STRSAFE_LPWSTR)Name,
              v2,
              *((const unsigned __int16 **)this + 9),
              *((const unsigned __int16 **)this + 16)) >= 0 )
  {
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    v4 = Mutex ? 0 : ResultFromKnownLastError();
    if ( v4 >= 0 )
    {
      if ( GetLastError() != 183 )
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v5 = (const WCHAR *)*((_QWORD *)this + 16);
        v12 = -1LL;
        v13 = -1LL;
        if ( (int)GenerateAppNameFromAppId(v5, 0, &v11) >= 0 )
        {
          memset(v17, 0, sizeof(v17));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x2551u,
                 v6,
                 (const unsigned __int16 **)&v14,
                 &v10)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v17,
                      (__int64)v14,
                      v10,
                      v7) >= 0 )
          {
            v8 = *((_QWORD *)this + 12);
            memset(v16, 0, sizeof(v16));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                        (WCHAR **)v16,
                        (HINSTANCE)&_ImageBase,
                        9554LL,
                        v11,
                        v8) >= 0 )
              ShowToast((const WCHAR *)v17[0], (const WCHAR *)v16[0], (__int64)this + 8);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        }
        ReleaseMutex(Mutex);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      CloseHandle(Mutex);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v15);
  return 0LL;
}
