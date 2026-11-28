/*
 * XREFs of ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC
 * Callers:
 *     ?_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z @ 0x180120080 (-_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8 (-_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z.c)
 *     ?_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@PEAUIPropertySet@Collections@Foundation@7@VAgileGitPtr@@@Z @ 0x18011F39C (-_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAAJ_K@Z @ 0x180187FCC (-RemoveAt@-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     ??$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@?$CTSimpleFixedArray@UPendingViewData@ViewEventDispatcher@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEBAJAEBVPendingDataFinderByViewInstanceId@ViewEventDispatcher@@AEBUPendingViewData@2@PEA_K_K@Z @ 0x1801927A0 (--$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@-$CTSimpleFixedArray@UPending.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VLegacyViewWrapper@@UIViewWrapperInternal@@AEAI$$TPEBGAEAY0DF@$$CBGW4ViewLifetimePolicy@1@QEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewWrapperInternal@@AEAI$$QEA$$T$$QEAPEBGAEAY0DF@$$CBG$$QEAW4ViewLifetimePolicy@LegacyViewWrapper@@$$QEBQEAVViewEventDispatcher@@@Z @ 0x180540D18 (--$MakeAndInitialize@VLegacyViewWrapper@@UIViewWrapperInternal@@AEAI$$TPEBGAEAY0DF@$$CBGW4ViewLi.c)
 *     ?CreateNewViewForWindow@ViewManagerBridge@@UEAAJPEAUHWND__@@PEBGPEAI@Z @ 0x180546AC0 (-CreateNewViewForWindow@ViewManagerBridge@@UEAAJPEAUHWND__@@PEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ViewEventDispatcher::_HandleWindowCreatedWithNoView(ViewEventDispatcher *this, HWND a2)
{
  unsigned __int16 **v3; // r8
  int ImmersiveAppIdFromWindow; // edi
  const unsigned __int16 *v5; // rbx
  int NewViewForWindow; // eax
  const char *v7; // r9
  int v8; // eax
  int MatchingViewEventRegistration; // eax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  bool v14; // di
  struct IUnknown *v15; // rdi
  __int64 *v16; // rax
  struct IViewWrapperInternal *v18; // [rsp+40h] [rbp-49h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-41h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-39h] BYREF
  struct IUnknown *v21; // [rsp+58h] [rbp-31h] BYREF
  HWND__ v22[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-21h]
  __int64 v24; // [rsp+70h] [rbp-19h]
  __int128 v25; // [rsp+78h] [rbp-11h] BYREF
  HWND *p_hWnd; // [rsp+88h] [rbp-1h]
  _QWORD v27[3]; // [rsp+90h] [rbp+7h] BYREF
  char v28; // [rsp+A8h] [rbp+1Fh]
  __int64 v29; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  HWND hWnd; // [rsp+F8h] [rbp+6Fh] BYREF
  HANDLE hData; // [rsp+100h] [rbp+77h] BYREF
  int v33; // [rsp+108h] [rbp+7Fh] BYREF

  hWnd = a2;
  v29 = -2LL;
  *(_QWORD *)&v22[0].unused = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  v23 = -1LL;
  v24 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)v22, v3);
  if ( ImmersiveAppIdFromWindow < 0 )
    goto LABEL_23;
  v5 = *(const unsigned __int16 **)&v22[0].unused;
  NewViewForWindow = ViewManagerBridge::CreateNewViewForWindow(
                       *((ViewManagerBridge **)this + 52),
                       hWnd,
                       *(const unsigned __int16 **)&v22[0].unused,
                       (unsigned int *)&hData);
  ImmersiveAppIdFromWindow = NewViewForWindow;
  if ( NewViewForWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60E,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)NewViewForWindow);
    goto LABEL_23;
  }
  *(_QWORD *)&v25 = this;
  *((_QWORD *)&v25 + 1) = &hData;
  p_hWnd = &hWnd;
  wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>((__int64)v27, &v25);
  if ( !SetPropW(hWnd, L"Microsoft.Windows.WindowFactory.ViewId", (HANDLE)(unsigned int)hData) )
  {
    ImmersiveAppIdFromWindow = wil::details::in1diag3::Return_GetLastError(
                                 retaddr,
                                 (void *)0x61A,
                                 (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
                                 v7);
    goto LABEL_21;
  }
  v18 = 0LL;
  v20 = (RTL_SRWLOCK *)this;
  v33 = 1;
  v19 = v5;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<LegacyViewWrapper,IViewWrapperInternal,unsigned int &,std::nullptr_t,unsigned short const *,unsigned short const (&)[53],enum LegacyViewWrapper::ViewLifetimePolicy,ViewEventDispatcher * const>(
         &v18,
         (unsigned int *)&hData,
         &v21,
         &v19,
         L"Windows.Internal.ShellExperience.TopLevelApplication",
         &v33,
         (struct ViewEventDispatcher **)&v20);
  ImmersiveAppIdFromWindow = v8;
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v20, (RTL_SRWLOCK *)this + 25);
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v19);
    MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(
                                      (__int64)this,
                                      (HSTRING *)v18,
                                      (__int64 *)&v19);
    ImmersiveAppIdFromWindow = MatchingViewEventRegistration;
    if ( MatchingViewEventRegistration >= 0 )
    {
      v11 = v19;
      if ( v19 )
        v12 = v19 + 4;
      else
        v12 = 0LL;
      (*(void (__fastcall **)(struct IViewWrapperInternal *, const unsigned __int16 *))(*(_QWORD *)v18 + 160LL))(
        v18,
        v12);
      (*(void (__fastcall **)(struct IViewWrapperInternal *, HWND, _QWORD))(*(_QWORD *)v18 + 224LL))(v18, hWnd, 0LL);
      p_hWnd = 0LL;
      v25 = 0uLL;
      v33 = (int)hData;
      v14 = (int)CTSimpleFixedArray<ViewEventDispatcher::PendingViewData,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>>::FindEx<ViewEventDispatcher::PendingDataFinderByViewInstanceId>(
                   (__int64)this + 336,
                   &v33,
                   v13,
                   (unsigned __int64 *)&v21) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v25 + 1);
      if ( v14 )
      {
        v15 = v21;
        (*(void (__fastcall **)(struct IViewWrapperInternal *, _QWORD))(*(_QWORD *)v18 + 256LL))(
          v18,
          *(_QWORD *)(*((_QWORD *)this + 42) + 24LL * (_QWORD)v21 + 8));
        CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
          (_QWORD *)this + 42,
          (unsigned __int64)v15);
      }
      MatchingViewEventRegistration = ViewEventDispatcher::_AddValidView(this, (HSTRING *)v18);
      ImmersiveAppIdFromWindow = MatchingViewEventRegistration;
      if ( MatchingViewEventRegistration >= 0 )
      {
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
        v21 = (struct IUnknown *)&v33;
        v16 = (__int64 *)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v33, (const struct AgileGitPtr *)(v11 + 16));
        ViewEventDispatcher::_RaiseViewEventWithPropertySet((__int64)this, v18, 0, 0LL, v16);
        v28 = 0;
        ImmersiveAppIdFromWindow = 0;
        goto LABEL_19;
      }
      v10 = 1598LL;
    }
    else
    {
      v10 = 1579LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)MatchingViewEventRegistration);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
LABEL_19:
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v19);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x626,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const char *)(unsigned int)v8);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
LABEL_21:
  if ( v28 )
  {
    v28 = 0;
    ViewManagerBridge::NavigateView(*(_QWORD *)(v27[0] + 416LL), *(unsigned int *)v27[1], 0LL);
    SetPropW(*(HWND *)v27[2], L"Microsoft.Windows.WindowFactory.ViewId", 0LL);
  }
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
