/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x18005BC30
 * Callers:
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x1800230E0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18005B610 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057B10 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(
        CImmersiveMonitorManager *this,
        IObjectArray **ppMonitorArray)
{
  void **v2; // rbx
  IObjectCollection *ptr; // rcx
  HRESULT v5; // edi
  char *v6; // rax
  HRESULT (__fastcall ***v7)(CEnumerableObjectCollection *, const _GUID *, void **); // rbx
  HRESULT (__fastcall *v8)(CEnumerableObjectCollection *, const _GUID *, void **); // rax
  HRESULT v9; // eax
  unsigned int (__fastcall *v10)(CEnumerableObjectCollection *); // rax
  int v11; // r14d
  __int64 v12; // r15
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v13; // rax
  int QueryInterface; // ecx
  IUnknown *v15; // rsi
  unsigned __int64 AddObject; // r8
  unsigned __int64 v17; // rcx
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *v18; // rbx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v22; // r15
  unsigned __int64 v23; // r12
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v25; // r8
  HRESULT (__fastcall *v26)(IObjectCollection *, const _GUID *const, void **); // rax
  HRESULT v27; // eax
  volatile signed __int32 *v28; // rbx
  unsigned int (__fastcall *v29)(CEnumerableObjectCollection *); // rax
  void *(__fastcall *v31)(CEnumerableObjectCollection *, unsigned int); // rax
  LPVOID *v32; // rsi
  unsigned __int64 v33; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v34; // rcx
  void (*Release)(void); // rax
  void *(__fastcall *v36)(CEnumerableObjectCollection *, unsigned int); // rax
  volatile signed __int32 *v37; // rsi
  unsigned __int64 v38; // rbp
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v39; // rcx
  void (*v40)(void); // rax
  IUnknown *v41; // [rsp+20h] [rbp-68h]
  __int64 v42; // [rsp+90h] [rbp+8h]
  IObjectCollection *v43; // [rsp+90h] [rbp+8h]
  Microsoft::WRL::ComPtr<IObjectCollection> spObjectCollection; // [rsp+A0h] [rbp+18h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp+20h] BYREF

  v2 = (void **)ppMonitorArray;
  *ppMonitorArray = 0LL;
  AcquireSRWLockExclusive(&g_MMLock);
  spObjectCollection.ptr_ = 0LL;
  if ( LOBYTE(this->_displayChangeListeners._spGIT.ptr_) )
  {
    ptr = spObjectCollection.ptr_;
    if ( spObjectCollection.ptr_ )
    {
      spObjectCollection.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    spObjectCollection.ptr_ = 0LL;
    v5 = -2147024882;
    v6 = (char *)operator new(0x48uLL, &std::nothrow);
    v7 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const _GUID *, void **))v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
      *((_QWORD *)v6 + 1) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
      *((_QWORD *)v6 + 2) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
      *((_DWORD *)v6 + 6) = 1;
      *(_QWORD *)(v6 + 28) = 4LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = **v7;
      if ( v8 == CEnumerableObjectCollection::QueryInterface )
        v9 = QISearch(
               v7,
               `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&spObjectCollection.ptr_);
      else
        v9 = v8(
               (CEnumerableObjectCollection *)v7,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&spObjectCollection.ptr_);
      v5 = v9;
      v10 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *))(*v7)[2];
      if ( v10 == CEnumerableObjectCollection::Release )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 6, 0xFFFFFFFF) == 1 )
        {
          v31 = (void *(__fastcall *)(CEnumerableObjectCollection *, unsigned int))(*v7)[9];
          if ( v31 == CEnumerableObjectCollection::`vector deleting destructor' )
          {
            *v7 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
            v7[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
            v7[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
            v32 = (LPVOID *)(v7 + 5);
            v33 = 0LL;
            if ( v7[6] )
            {
              do
              {
                v34 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)*((_QWORD *)*v32 + v33);
                if ( v34 )
                {
                  Release = (void (*)(void))v34->Release;
                  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v34);
                  }
                  else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v34);
                  }
                  else
                  {
                    Release();
                  }
                }
                ++v33;
              }
              while ( v33 < (unsigned __int64)v7[6] );
            }
            if ( *v32 )
            {
              CoTaskMemFree(*v32);
              *v32 = 0LL;
            }
            v7[6] = 0LL;
            v7[8] = 0LL;
            if ( *v32 )
            {
              CoTaskMemFree(*v32);
              *v32 = 0LL;
            }
            v7[6] = 0LL;
            v7[8] = 0LL;
            operator delete(v7);
          }
          else
          {
            v31((CEnumerableObjectCollection *)v7, 1u);
          }
        }
      }
      else
      {
        v10((CEnumerableObjectCollection *)v7);
      }
    }
    v11 = 0;
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v42 = 0LL;
      do
      {
        v13 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveLauncherVisibilityListener::IUnknown::__vftable;
        if ( v13 )
          QueryInterface = (int)v13->QueryInterface;
        else
          QueryInterface = 0;
        if ( v11 >= QueryInterface )
          break;
        v15 = *(IUnknown **)(*(_QWORD *)((char *)v13->AddRef + v12) + 16LL);
        v41 = v15;
        AddObject = (unsigned __int64)spObjectCollection.ptr_->AddObject;
        if ( (HRESULT (__fastcall *)(CEnumerableObjectCollection *, IUnknown *))AddObject == CEnumerableObjectCollection::AddObject )
        {
          v17 = SHIDWORD(spObjectCollection.ptr_[3].__vftable);
          v18 = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&spObjectCollection.ptr_[5];
          v5 = -2147024774;
          if ( v17 > 0xFFFFFFFE )
            goto LABEL_33;
          AddObject = (unsigned __int64)spObjectCollection.ptr_[8].__vftable;
          v5 = 0;
          if ( v17 <= AddObject )
            goto LABEL_33;
          v19 = 2 * AddObject;
          if ( is_mul_ok(AddObject, 2uLL) )
          {
            if ( AddObject > 0x1000 )
              v19 = AddObject + 4096;
            if ( v17 <= v19 )
              v20 = v19;
            else
              v20 = SHIDWORD(spObjectCollection.ptr_[3].__vftable);
            if ( v20 > 0xFFFFFFFE )
            {
              v19 = 4294967294LL;
            }
            else if ( v17 > v19 )
            {
              v19 = SHIDWORD(spObjectCollection.ptr_[3].__vftable);
            }
            v21 = 8 * v19;
            if ( !is_mul_ok(v19, 8uLL) )
            {
              v5 = -2147024362;
              v15 = v41;
LABEL_33:
              if ( v5 >= 0 )
              {
                v5 = 0;
                celem = v18->_celem;
                if ( celem != v18->_celemCapacity
                  || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                             v18,
                             celem + 1,
                             (Microsoft::WRL::ComPtr<IAppLayoutItem> *)AddObject),
                      v5 >= 0) )
                {
                  v25 = &v18->_parray[v18->_celem++];
                  if ( v25 )
                    v25->ptr_ = (IAppLayoutItem *)v15;
                }
                if ( v5 >= 0 )
                  v15->AddRef(v15);
              }
              goto LABEL_39;
            }
            v22 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CoTaskMemRealloc(v18->_parray, 8 * v19);
            if ( v22 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v23 = ppMalloc->GetSize(ppMalloc, v22);
                ppMalloc->Release(ppMalloc);
                if ( v23 > v21 )
                  memset_0(&v22[v21 / 8], 0, v23 - v21);
              }
              v5 = 0;
              v18->_celemCapacity = v19;
              v18->_parray = v22;
              v15 = v41;
              v12 = v42;
              goto LABEL_33;
            }
            v5 = -2147024882;
            v12 = v42;
          }
          else
          {
            v5 = -2147024362;
          }
        }
        else
        {
          v5 = spObjectCollection.ptr_->AddObject(spObjectCollection.ptr_, v15);
        }
LABEL_39:
        ++v11;
        v12 += 8LL;
        v42 = v12;
      }
      while ( v5 >= 0 );
    }
    v2 = (void **)ppMonitorArray;
  }
  else
  {
    v5 = -2147019873;
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  if ( v5 >= 0 )
  {
    v26 = spObjectCollection.ptr_->QueryInterface;
    if ( (char *)v26 == (char *)CEnumerableObjectCollection::QueryInterface )
      v27 = QISearch(
              spObjectCollection.ptr_,
              `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v2);
    else
      v27 = v26(spObjectCollection.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v2);
    v5 = v27;
  }
  v28 = (volatile signed __int32 *)spObjectCollection.ptr_;
  v43 = spObjectCollection.ptr_;
  if ( spObjectCollection.ptr_ )
  {
    spObjectCollection.ptr_ = 0LL;
    v29 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v28 + 16LL);
    if ( v29 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd(v28 + 6, 0xFFFFFFFF) == 1 )
      {
        v36 = *(void *(__fastcall **)(CEnumerableObjectCollection *, unsigned int))(*(_QWORD *)v28 + 72LL);
        if ( v36 == CEnumerableObjectCollection::`vector deleting destructor' )
        {
          *(_QWORD *)v28 = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
          *((_QWORD *)v28 + 1) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
          *((_QWORD *)v28 + 2) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
          v37 = v28 + 10;
          v38 = 0LL;
          if ( *((_QWORD *)v28 + 6) )
          {
            do
            {
              v39 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(*(_QWORD *)v37 + 8 * v38);
              if ( v39 )
              {
                v40 = (void (*)(void))v39->Release;
                if ( (char *)v40 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                {
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v39);
                }
                else if ( (char *)v40 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                {
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v39);
                }
                else
                {
                  v40();
                }
              }
              ++v38;
            }
            while ( v38 < *((_QWORD *)v28 + 6) );
            v28 = (volatile signed __int32 *)v43;
          }
          if ( *(_QWORD *)v37 )
          {
            CoTaskMemFree(*(LPVOID *)v37);
            *(_QWORD *)v37 = 0LL;
          }
          *((_QWORD *)v37 + 1) = 0LL;
          *((_QWORD *)v37 + 3) = 0LL;
          if ( *(_QWORD *)v37 )
          {
            CoTaskMemFree(*(LPVOID *)v37);
            *(_QWORD *)v37 = 0LL;
          }
          *((_QWORD *)v37 + 1) = 0LL;
          *((_QWORD *)v37 + 3) = 0LL;
          operator delete((void *)v28);
        }
        else
        {
          v36((CEnumerableObjectCollection *)v28, 1u);
        }
      }
    }
    else
    {
      v29((CEnumerableObjectCollection *)v28);
    }
  }
  return (unsigned int)v5;
}
