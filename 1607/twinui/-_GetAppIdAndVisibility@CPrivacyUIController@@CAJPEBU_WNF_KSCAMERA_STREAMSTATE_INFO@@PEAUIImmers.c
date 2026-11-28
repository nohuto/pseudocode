/*
 * XREFs of ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18056DB04
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18058FDC4 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPrivacyUIController::_GetAppIdAndVisibility(
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a1,
        struct IImmersiveApplicationArrayService *a2,
        unsigned __int16 **a3,
        enum CPrivacyUIController::_AppUsingCameraVisibility *a4)
{
  ULONG ProcessId; // ecx
  unsigned __int16 **v7; // r8
  int AppIdFromProcessId; // ebx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *(_DWORD *)a4 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  ProcessId = a1->ProcessId;
  v12 = -1LL;
  v13 = -1LL;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(ProcessId, &v11, v7);
  if ( AppIdFromProcessId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_5118353196d9333f8bea7035656e2482_Traceguids,
        a1->ProcessId);
    }
    AppIdFromProcessId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &v11,
                           L"%lu",
                           a1->ProcessId);
    if ( AppIdFromProcessId >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v9;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)AppIdFromProcessId;
}
