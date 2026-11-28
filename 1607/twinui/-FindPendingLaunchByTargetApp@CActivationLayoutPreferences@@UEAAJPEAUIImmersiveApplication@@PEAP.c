/*
 * XREFs of ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE6A0
 * Callers:
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x1800E06A0 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE5A0 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1802B95E4 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CActivationLayoutPreferences::FindPendingLaunchByTargetApp(
        RTL_SRWLOCK *this,
        LPCWSTR *a2,
        struct PENDING_APP_LAUNCH **a3)
{
  HRESULT (__fastcall *v6)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  int v8; // edi
  int PendingLaunchByTargetId; // eax
  PENDING_APP_INFO *v10; // rbx
  __int64 v12; // rcx
  struct PENDING_APP_LAUNCH *v13; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  PENDING_APP_INFO *v17; // [rsp+68h] [rbp+28h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  v15 = -1LL;
  v16 = -1LL;
  v6 = (HRESULT (__fastcall *)(LPCWSTR *, LPWSTR *))*((_QWORD *)*a2 + 4);
  if ( v6 == CImmersiveApp::GetApplicationId )
    ApplicationId = CImmersiveApp::GetApplicationId(a2, (LPWSTR *)&v14);
  else
    ApplicationId = v6(a2, (LPWSTR *)&v14);
  v8 = ApplicationId;
  if ( ApplicationId < 0 )
    goto LABEL_7;
  v17 = 0LL;
  PendingLaunchByTargetId = CActivationLayoutPreferences::FindPendingLaunchByTargetId(this, v14, &v17);
  v10 = v17;
  v8 = PendingLaunchByTargetId;
  if ( PendingLaunchByTargetId >= 0 )
  {
    v12 = *((_QWORD *)v17 + 8);
    if ( v12 )
    {
      if ( (unsigned int)SHIsSameObject_14(v12, a2) )
      {
        v8 = 0;
LABEL_14:
        v13 = v10;
        v10 = 0LL;
        *a3 = v13;
        goto LABEL_5;
      }
      v8 = -2147023728;
    }
    if ( v8 < 0 )
      goto LABEL_5;
    goto LABEL_14;
  }
LABEL_5:
  if ( v10 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)((char *)v10 + 40));
    PENDING_APP_INFO::~PENDING_APP_INFO(v10);
    operator delete(v10);
  }
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  return (unsigned int)v8;
}
