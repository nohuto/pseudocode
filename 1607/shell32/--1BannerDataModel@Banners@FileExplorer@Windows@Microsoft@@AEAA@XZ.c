/*
 * XREFs of ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x18057B1E0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18003B218 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800A4044 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800A418C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800C4D34 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1802ABEFC (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x18057B4DC (--_G-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$default_delete@VBannerDa.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  void *v2; // rdx
  _TP_TIMER *v3; // rcx
  wil::details *v4; // rcx
  __int64 v5; // rdi
  void *v6; // rdx
  __int64 v7; // rdi
  void *v8; // rdx
  unsigned __int64 i; // rdi
  PSRWLOCK v10; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK v11; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 5,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 6,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 8,
    0LL);
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 12, &SRWLock);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 9);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 8);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v3);
  v4 = (wil::details *)*((_QWORD *)this + 7);
  if ( v4 )
    wil::details::CloseHandle(v4, v2);
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v5 + 136), &v10);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v5 + 132)) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v10,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v5, v6);
    }
    if ( v10 )
      ReleaseSRWLockExclusive(v10);
  }
  v7 = *((_QWORD *)this + 5);
  if ( v7 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v7 + 136), &v11);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v7 + 132)) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v7, v8);
    }
    if ( v11 )
      ReleaseSRWLockExclusive(v11);
  }
  if ( *((_QWORD *)this + 1) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 2); ++i )
      wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::`scalar deleting destructor'(*((_QWORD *)this + 1) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
