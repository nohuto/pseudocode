/*
 * XREFs of ?_EnsureViewHasWrapperAndListener@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@PEA_N@Z @ 0x180545410
 * Callers:
 *     ?_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded@ViewEventDispatcher@@AEAAJIIPEAPEAUIViewWrapperInternal@@0PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x180545700 (-_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded@ViewEventDispatcher@@AEAAJIIPE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RemovePendingViewReferenceForViewInstanceId@ViewEventDispatcher@@AEAAJIPEAPEAUIUnknown@@@Z @ 0x18011FADC (-_RemovePendingViewReferenceForViewInstanceId@ViewEventDispatcher@@AEAAJIPEAPEAUIUnknown@@@Z.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?_ViewFromViewInstanceId@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@@Z @ 0x18011FFC8 (-_ViewFromViewInstanceId@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@@Z.c)
 *     ?GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z @ 0x180123D60 (-GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z.c)
 *     ?MsgStringGetData@@YAPEBGPEAUMsgString@@@Z @ 0x180126870 (-MsgStringGetData@@YAPEBGPEAUMsgString@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGAEAY0DF@$$CBGQEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@012@AEAI$$QEAPEAUIUnknown@@$$QEAPEBGAEAY0DF@$$CBG$$QEBQEAVViewEventDispatcher@@@Z @ 0x180194860 (--$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGAEAY0DF@$$CBG.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ViewEventDispatcher::_EnsureViewHasWrapperAndListener(
        ViewManagerBridge **this,
        int a2,
        struct IViewWrapperInternal **a3,
        struct IUnknown **a4,
        char *a5)
{
  char v9; // r15
  int AppUserModelIdForView; // eax
  int v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  int MatchingViewEventRegistration; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  struct IUnknown *v17; // r14
  struct IUnknown *v18; // rdx
  struct IViewWrapperInternal *v19; // rbx
  void *v20; // r8
  _QWORD *v21; // rsi
  __int64 v22; // rdx
  struct MsgString **v23; // rdx
  struct IViewWrapperInternal *v24; // rax
  __int64 v26; // [rsp+20h] [rbp-50h]
  struct MsgString *v27; // [rsp+30h] [rbp-40h] BYREF
  struct MsgString **v28; // [rsp+38h] [rbp-38h] BYREF
  const unsigned __int16 *Data; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v31; // [rsp+58h] [rbp-18h] BYREF
  char v32; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v34; // [rsp+B8h] [rbp+48h] BYREF
  struct IViewWrapperInternal *v35; // [rsp+C0h] [rbp+50h] BYREF
  struct IUnknown *v36; // [rsp+C8h] [rbp+58h] BYREF

  v34 = a2;
  v30[1] = -2LL;
  *a3 = 0LL;
  *a4 = 0LL;
  *a5 = 0;
  v9 = 0;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  if ( (int)ViewEventDispatcher::_ViewFromViewInstanceId((ViewEventDispatcher *)this, a2, &v35) >= 0 )
    goto LABEL_14;
  v9 = 1;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v36);
  AppUserModelIdForView = ViewEventDispatcher::_RemovePendingViewReferenceForViewInstanceId(
                            (ViewEventDispatcher *)this,
                            a2,
                            &v36);
  v11 = AppUserModelIdForView;
  if ( AppUserModelIdForView >= 0 )
  {
    AppUserModelIdForView = ViewManagerBridge::GetAppUserModelIdForView(this[52], v36, &v27);
    v11 = AppUserModelIdForView;
    if ( AppUserModelIdForView < 0 )
    {
      v12 = 1865LL;
      goto LABEL_6;
    }
    v28 = &v27;
    wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v31, &v28);
    v28 = this;
    Data = MsgStringGetData(v27);
    v30[0] = v36;
    v13 = Microsoft::WRL::Details::MakeAndInitialize<UAPViewWrapper,IViewWrapperInternal,unsigned int &,IUnknown *,unsigned short const *,unsigned short const (&)[53],ViewEventDispatcher * const>(
            (__int64 *)&v35,
            (int)&v34,
            (int)v30,
            (int)&Data,
            v26,
            (__int64)&v28);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x756,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v13);
      if ( v32 )
      {
        v32 = 0;
        MsgRelease(*v31);
      }
      goto LABEL_10;
    }
    if ( v32 )
    {
      v32 = 0;
      MsgRelease(*v31);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v36);
LABEL_14:
    v36 = 0LL;
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v36);
    MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(
                                      (__int64)this,
                                      (HSTRING *)v35,
                                      (__int64 *)&v36);
    v11 = MatchingViewEventRegistration;
    if ( MatchingViewEventRegistration >= 0 )
    {
      v17 = v36;
      if ( !v9 )
        goto LABEL_28;
      if ( v36 )
        v18 = v36 + 1;
      else
        v18 = 0LL;
      (*(void (__fastcall **)(struct IViewWrapperInternal *, struct IUnknown *))(*(_QWORD *)v35 + 160LL))(v35, v18);
      v19 = v35;
      v27 = v35;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v27);
      v21 = this + 34;
      v11 = 0;
      v22 = v21[1];
      if ( v22 != v21[3]
        || (v11 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (__int64)v21,
                    v22 + 1,
                    v20),
            v11 >= 0) )
      {
        v23 = (struct MsgString **)(*v21 + 8 * v21[1]++);
        if ( v23 )
        {
          *v23 = 0LL;
          if ( v23 != &v27 )
          {
            *v23 = v19;
            v27 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
      if ( v11 >= 0 )
      {
LABEL_28:
        v24 = v35;
        v35 = 0LL;
        *a3 = v24;
        v36 = 0LL;
        *a4 = v17;
        *a5 = v9;
        v11 = 0;
        goto LABEL_29;
      }
      v15 = (unsigned int)v11;
      v16 = 1890LL;
    }
    else
    {
      v15 = (unsigned int)MatchingViewEventRegistration;
      v16 = 1882LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v15);
LABEL_29:
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v36);
    goto LABEL_30;
  }
  v12 = 1862LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const char *)(unsigned int)AppUserModelIdForView);
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v36);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  return (unsigned int)v11;
}
