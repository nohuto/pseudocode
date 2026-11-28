/*
 * XREFs of ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x18008D330
 * Callers:
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x18008A450 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x18008D290 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivationLayoutPreferences::FindPendingLaunchByTargetApp(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmApp,
        PENDING_APP_LAUNCH **ppPendingLaunch)
{
  int v6; // esi
  int PendingLaunchByTargetId; // eax
  PENDING_APP_LAUNCH *obj; // rbx
  IImmersiveApplication *ptr; // rcx
  PENDING_APP_LAUNCH *v11; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-28h] BYREF
  CAutoMemPtr<PENDING_APP_LAUNCH> spPendingLaunch; // [rsp+58h] [rbp+10h] BYREF

  *ppPendingLaunch = 0LL;
  spszAppId._pszStringData = 0LL;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v6 = pImmApp->GetApplicationId(pImmApp, (wchar_t **)&spszAppId);
  if ( v6 < 0 )
    goto LABEL_5;
  spPendingLaunch._obj = 0LL;
  PendingLaunchByTargetId = CActivationLayoutPreferences::FindPendingLaunchByTargetId(
                              this,
                              spszAppId._pszStringData,
                              &spPendingLaunch._obj);
  obj = spPendingLaunch._obj;
  v6 = PendingLaunchByTargetId;
  if ( PendingLaunchByTargetId >= 0 )
  {
    ptr = spPendingLaunch._obj->target.spApp.ptr_;
    if ( ptr )
    {
      if ( SHIsSameObject_4(ptr, pImmApp) )
      {
        v6 = 0;
LABEL_13:
        v11 = obj;
        obj = 0LL;
        *ppPendingLaunch = v11;
        goto LABEL_3;
      }
      v6 = -2147023728;
    }
    if ( v6 < 0 )
      goto LABEL_3;
    goto LABEL_13;
  }
LABEL_3:
  if ( obj )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->target.spApp);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->target.spszAppId);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->source.spApp);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->source.spszAppId);
    operator delete(obj);
  }
LABEL_5:
  if ( spszAppId._pszStringData )
    CoTaskMemFree(spszAppId._pszStringData);
  return (unsigned int)v6;
}
