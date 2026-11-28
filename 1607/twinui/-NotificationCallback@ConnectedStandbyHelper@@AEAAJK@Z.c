/*
 * XREFs of ?NotificationCallback@ConnectedStandbyHelper@@AEAAJK@Z @ 0x180548C6C
 * Callers:
 *     _lambda_62924d4e5fe2ec2efa180cb71b93b0bb_::_lambda_invoker_cdecl_ @ 0x180548BB0 (_lambda_62924d4e5fe2ec2efa180cb71b93b0bb_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801232AC (--1-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetViews@ViewEventDispatcher@@QEAAXAEAV?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x1805433D0 (-GetViews@ViewEventDispatcher@@QEAAXAEAV-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desk.c)
 *     ?OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z @ 0x180543DC4 (-OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_Destroy@?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@0@Z @ 0x1805453D8 (-_Destroy@-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@W.c)
 *     ??$Start@H@PdcNotificationCallback@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAH@Z @ 0x180548BBC (--$Start@H@PdcNotificationCallback@ViewManagerInteropTraceLogging@@SA-AV01@$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConnectedStandbyHelper::NotificationCallback(ConnectedStandbyHelper *this, int a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  HSTRING **i; // rbx
  __int64 v8; // rcx
  const char *v9; // r9
  void *v10; // rbx
  BOOL v12; // [rsp+20h] [rbp-188h] BYREF
  HSTRING *v13; // [rsp+28h] [rbp-180h] BYREF
  __int128 v14; // [rsp+30h] [rbp-178h] BYREF
  __int64 v15; // [rsp+40h] [rbp-168h]
  __int64 v16; // [rsp+48h] [rbp-160h]
  _QWORD v17[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v16 = -2LL;
  _InterlockedExchange((volatile __int32 *)this + 4, a2 == 1);
  _m_prefetchw((char *)this + 16);
  v3 = *((_DWORD *)this + 4);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v3, v3);
  }
  while ( v4 != v3 );
  v12 = v3 != 0;
  ViewManagerInteropTraceLogging::PdcNotificationCallback::Start<int>(
    (ViewManagerInteropTraceLogging::PdcNotificationCallback *)v17,
    &v12);
  try
  {
    v14 = 0LL;
    v15 = 0LL;
    ViewEventDispatcher::GetViews(*(RTL_SRWLOCK **)this, &v14);
    for ( i = (HSTRING **)v14; i != *((HSTRING ***)&v14 + 1); ++i )
    {
      v13 = *i;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
      _m_prefetchw((char *)this + 16);
      v5 = *((_DWORD *)this + 4);
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v5, v5);
      }
      while ( v6 != v5 );
      ViewEventDispatcher::OverrideNavigationLevelForView(*(RTL_SRWLOCK **)this, v13, v5 != 0 ? 2 : 0);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v10 = (void *)v14;
    if ( (_QWORD)v14 )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Destroy(
        v8,
        (__int64 *)v14,
        *((__int64 **)&v14 + 1));
      operator delete(v10);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x55,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\connectedstandbyhelper.cpp",
      v9);
  }
  v17[0] = &ViewManagerInteropTraceLogging::PdcNotificationCallback::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v17);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return 0LL;
}
