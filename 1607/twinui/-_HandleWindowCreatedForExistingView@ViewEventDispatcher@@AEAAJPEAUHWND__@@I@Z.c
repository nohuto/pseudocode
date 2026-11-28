/*
 * XREFs of ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C
 * Callers:
 *     ?_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z @ 0x180120080 (-_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ??4?$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800175D8 (--4-$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18002A28C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340 (-SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z.c)
 *     ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8 (-_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z.c)
 *     ?_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@PEAUIPropertySet@Collections@Foundation@7@VAgileGitPtr@@@Z @ 0x18011F39C (-_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z @ 0x180123D60 (-GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z.c)
 *     ?MsgStringGetData@@YAPEBGPEAUMsgString@@@Z @ 0x180126870 (-MsgStringGetData@@YAPEBGPEAUMsgString@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAAJ_K@Z @ 0x180187FCC (-RemoveAt@-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ??$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@?$CTSimpleFixedArray@UPendingViewData@ViewEventDispatcher@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEBAJAEBVPendingDataFinderByViewInstanceId@ViewEventDispatcher@@AEBUPendingViewData@2@PEA_K_K@Z @ 0x1801927A0 (--$FindEx@VPendingDataFinderByViewInstanceId@ViewEventDispatcher@@@-$CTSimpleFixedArray@UPending.c)
 *     ??$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGAEAY0DF@$$CBGQEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@012@AEAI$$QEAPEAUIUnknown@@$$QEAPEBGAEAY0DF@$$CBG$$QEBQEAVViewEventDispatcher@@@Z @ 0x180194860 (--$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGAEAY0DF@$$CBG.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ViewEventDispatcher::_HandleWindowCreatedForExistingView(
        ViewEventDispatcher *this,
        HWND hWnd,
        int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  char v9; // si
  __int64 v10; // r8
  int MatchingViewEventRegistration; // eax
  int ImmersiveAppIdFromWindow; // esi
  int v13; // esi
  struct MsgString *v14; // rcx
  char v15; // bl
  _QWORD *v17; // r14
  bool v18; // si
  int AppUserModelIdForView; // eax
  int valid; // eax
  struct ViewEventRegistration *v21; // rdx
  void (__fastcall *v22)(ViewWrapperBase *, struct ViewEventRegistration *); // rax
  __int64 v23; // rdx
  unsigned __int16 **v24; // r8
  int v25; // eax
  void *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // [rsp+38h] [rbp-59h] BYREF
  __int64 v30; // [rsp+40h] [rbp-51h] BYREF
  __int128 v31; // [rsp+48h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-39h]
  __int64 v33; // [rsp+60h] [rbp-31h] BYREF
  CDCompAbstractThumbnail *v34; // [rsp+68h] [rbp-29h] BYREF
  HWND v35; // [rsp+70h] [rbp-21h]
  struct MsgString **v36; // [rsp+78h] [rbp-19h] BYREF
  struct MsgString **v37; // [rsp+80h] [rbp-11h] BYREF
  const unsigned __int16 *Data; // [rsp+88h] [rbp-9h] BYREF
  __int64 v39; // [rsp+90h] [rbp-1h] BYREF
  __int64 v40; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v41; // [rsp+A0h] [rbp+Fh]
  char v42; // [rsp+A8h] [rbp+17h]
  __int64 v43; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  struct MsgString *v45; // [rsp+F8h] [rbp+67h] BYREF
  int v46; // [rsp+108h] [rbp+77h] BYREF
  ViewWrapperBase *v47; // [rsp+110h] [rbp+7Fh] BYREF

  v46 = a3;
  v43 = -2LL;
  *(_QWORD *)&v31 = this;
  DWORD2(v31) = a3;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)&v40, &v31);
  v47 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  v37 = (struct MsgString **)((char *)this + 200);
  AcquireSRWLockExclusive((PSRWLOCK)this + 25);
  v45 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 35) )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8) == a3 )
        break;
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 35) )
        goto LABEL_4;
    }
    v29 = v7;
    v9 = 1;
  }
  else
  {
LABEL_4:
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection>::operator=(
      (__int64 *)&v47,
      (_QWORD *)(*((_QWORD *)this + 34) + 8 * v29));
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v30);
    MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(
                                      (__int64)this,
                                      (HSTRING *)v47,
                                      &v30);
    ImmersiveAppIdFromWindow = MatchingViewEventRegistration;
    if ( MatchingViewEventRegistration >= 0 )
    {
      if ( *(void (__fastcall **)(__int64, HWND, unsigned int))(*(_QWORD *)v47 + 224LL) == ViewWrapperBase::WindowCreated )
        ViewWrapperBase::WindowCreated((__int64)v47, hWnd, 0);
      else
        (*(void (__fastcall **)(ViewWrapperBase *, HWND, _QWORD))(*(_QWORD *)v47 + 224LL))(v47, hWnd, 0LL);
      v13 = 6;
      v6 = v30;
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x663,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)MatchingViewEventRegistration);
LABEL_65:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v37);
    v15 = v42;
    goto LABEL_18;
  }
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  LODWORD(v45) = a3;
  v17 = (_QWORD *)((char *)this + 336);
  v18 = (int)CTSimpleFixedArray<ViewEventDispatcher::PendingViewData,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>>::FindEx<ViewEventDispatcher::PendingDataFinderByViewInstanceId>(
               (char *)this + 336,
               &v45,
               v10,
               &v29) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  if ( !v18 )
  {
    v31 = 0uLL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    *((_QWORD *)&v31 + 1) = -1LL;
    v32 = -1LL;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&v31, v24);
    if ( ImmersiveAppIdFromWindow >= 0 )
    {
      v25 = IsLegacyApp((CallerIdentity *)v31, (bool *)&v46);
      ImmersiveAppIdFromWindow = v25;
      if ( v25 >= 0 )
      {
        if ( (_BYTE)v46 )
        {
          PostMessageW(hWnd, 0x10u, 0LL, 0LL);
          ImmersiveAppIdFromWindow = -2147023728;
        }
        else
        {
          LODWORD(v33) = a3;
          v34 = 0LL;
          v35 = hWnd;
          ImmersiveAppIdFromWindow = 0;
          v27 = *((_QWORD *)this + 43);
          if ( v27 != *((_QWORD *)this + 45)
            || (ImmersiveAppIdFromWindow = CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
                                             (__int64)this + 336,
                                             v27 + 1,
                                             v26),
                ImmersiveAppIdFromWindow >= 0) )
          {
            v28 = *((_QWORD *)this + 42) + 24 * (*((_QWORD *)this + 43))++;
            if ( v28 )
            {
              *(_DWORD *)v28 = a3;
              *(_QWORD *)(v28 + 8) = 0LL;
              if ( (CDCompAbstractThumbnail **)(v28 + 8) != &v34 )
              {
                *(_QWORD *)(v28 + 8) = 0LL;
                v34 = 0LL;
              }
              *(_QWORD *)(v28 + 16) = hWnd;
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
          if ( ImmersiveAppIdFromWindow >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
            goto LABEL_37;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6B3,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
            (const char *)(unsigned int)ImmersiveAppIdFromWindow);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A3,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v25);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    goto LABEL_65;
  }
  if ( *(_QWORD *)(*v17 + 24 * v29 + 8) )
  {
    *(_QWORD *)&v31 = this;
    *((_QWORD *)&v31 + 1) = &v29;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)&v33, &v31);
    AppUserModelIdForView = ViewManagerBridge::GetAppUserModelIdForView(
                              *((ViewManagerBridge **)this + 52),
                              *(struct IUnknown **)(*v17 + 24 * v29 + 8),
                              &v45);
    ImmersiveAppIdFromWindow = AppUserModelIdForView;
    if ( AppUserModelIdForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x677,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)AppUserModelIdForView);
    }
    else
    {
      v36 = &v45;
      wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v31, &v36);
      v36 = (struct MsgString **)this;
      Data = MsgStringGetData(v45);
      v39 = *(_QWORD *)(*v17 + 24 * v29 + 8);
      valid = Microsoft::WRL::Details::MakeAndInitialize<UAPViewWrapper,IViewWrapperInternal,unsigned int &,IUnknown *,unsigned short const *,unsigned short const (&)[53],ViewEventDispatcher * const>(
                (unsigned int)&v47,
                (unsigned int)&v46,
                (unsigned int)&v39,
                (unsigned int)&Data);
      ImmersiveAppIdFromWindow = valid;
      if ( valid < 0 )
      {
        v23 = 1670LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v30);
        valid = ViewEventDispatcher::_FindMatchingViewEventRegistration((__int64)this, (HSTRING *)v47, &v30);
        ImmersiveAppIdFromWindow = valid;
        if ( valid < 0 )
        {
          v23 = 1673LL;
        }
        else
        {
          v6 = v30;
          v21 = (struct ViewEventRegistration *)(v30 + 8);
          if ( !v30 )
            v21 = 0LL;
          v22 = *(void (__fastcall **)(ViewWrapperBase *, struct ViewEventRegistration *))(*(_QWORD *)v47 + 160LL);
          if ( v22 == ViewWrapperBase::SetRegistration )
            ViewWrapperBase::SetRegistration(v47, v21);
          else
            v22(v47, v21);
          if ( *(void (__fastcall **)(__int64, HWND, unsigned int))(*(_QWORD *)v47 + 224LL) == ViewWrapperBase::WindowCreated )
            ViewWrapperBase::WindowCreated((__int64)v47, hWnd, 0);
          else
            (*(void (__fastcall **)(ViewWrapperBase *, HWND, _QWORD))(*(_QWORD *)v47 + 224LL))(v47, hWnd, 0LL);
          valid = ViewEventDispatcher::_AddValidView(this, (HSTRING *)v47);
          ImmersiveAppIdFromWindow = valid;
          if ( valid >= 0 )
          {
            v13 = 0;
            if ( BYTE8(v31) )
            {
              BYTE8(v31) = 0;
              MsgRelease(*(_QWORD *)v31);
            }
            if ( (_BYTE)v35 )
            {
              LOBYTE(v35) = 0;
              CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
                v33 + 336,
                *(_QWORD *)v34);
            }
            goto LABEL_11;
          }
          v23 = 1678LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)valid);
      if ( BYTE8(v31) )
      {
        BYTE8(v31) = 0;
        MsgRelease(*(_QWORD *)v31);
      }
    }
    if ( (_BYTE)v35 )
    {
      LOBYTE(v35) = 0;
      CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
        v33 + 336,
        *(_QWORD *)v34);
    }
    goto LABEL_65;
  }
LABEL_37:
  v13 = 3;
LABEL_11:
  if ( this != (ViewEventDispatcher *)-200LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
  if ( v6 )
  {
    v37 = &v45;
    v14 = *(struct MsgString **)(v6 + 32);
    v45 = v14;
    if ( v14 )
      (*(void (__fastcall **)(struct MsgString *))(*(_QWORD *)v14 + 8LL))(v14);
    ViewEventDispatcher::_RaiseViewEventWithPropertySet((__int64)this, v47, v13, 0LL, (__int64 *)&v45);
  }
  v15 = 0;
  v42 = 0;
  ImmersiveAppIdFromWindow = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v47);
  if ( v15 )
  {
    v42 = 0;
    ViewManagerBridge::NavigateView(*(_QWORD *)(v40 + 416), v41, 0LL);
  }
  return (unsigned int)ImmersiveAppIdFromWindow;
}
