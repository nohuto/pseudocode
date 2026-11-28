/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180074430
 * Callers:
 *     ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180019CE0 (-_CreateFrames@CAllUpViewHost@@AEAAJXZ.c)
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18010D200 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18012E4B0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ??_GCWin32ApplicationView@@UEAAPEAXI@Z @ 0x18009E0E0 (--_GCWin32ApplicationView@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  struct IObjectArray **v2; // rdi
  CImmersiveMonitorManager *v3; // rsi
  unsigned __int64 v4; // rbp
  int v5; // ebx
  void *v6; // rcx
  char *v7; // rax
  __int64 (__fastcall ***v8)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rdi
  __int64 (__fastcall *v9)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  HRESULT v10; // eax
  volatile int *v11; // rdx
  unsigned int (__fastcall *v12)(CEnumerableObjectCollection *__hidden); // rax
  void *(__fastcall *v13)(CEnumerableObjectCollection *__hidden, unsigned int); // rax
  LPVOID *v14; // rsi
  __int64 v15; // r10
  void (*v16)(void); // rax
  CWin32ApplicationView *v17; // r10
  void (__fastcall *v18)(CWin32ApplicationView *, __int64); // r11
  void (__fastcall *v19)(CWin32ApplicationView *, __int64); // rax
  __int64 v20; // rcx
  int v21; // r12d
  __int64 v22; // r13
  int *v23; // rax
  int v24; // eax
  __int64 v25; // r15
  __int64 (__fastcall *v26)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // r8
  unsigned __int64 v27; // rcx
  char *v28; // rdi
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rbx
  char *v33; // rbp
  unsigned __int64 v34; // r14
  __int64 v35; // rdx
  _QWORD *v36; // r8
  void *v37; // rcx
  LPMALLOC ppMalloc[11]; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+98h] [rbp+20h] BYREF

  ppMalloc[1] = (LPMALLOC)-2LL;
  v2 = a2;
  v3 = this;
  v4 = 0LL;
  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ppv = 0LL;
  if ( !*((_BYTE *)v3 + 256) )
  {
    v5 = -2147019873;
    goto LABEL_77;
  }
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ppv = 0LL;
  v5 = -2147024882;
  v7 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v7 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v7 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v7 + 6) = 1;
    *(_QWORD *)(v7 + 28) = 4LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = **v8;
    if ( v9 == CEnumerableObjectCollection::QueryInterface )
      v10 = QISearch(
              v8,
              &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &ppv);
    else
      v10 = v9((CEnumerableObjectCollection *)v8, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v5 = v10;
    v12 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *__hidden))(*v8)[2];
    if ( v12 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 6, 0xFFFFFFFF) == 1 )
      {
        v13 = (void *(__fastcall *)(CEnumerableObjectCollection *__hidden, unsigned int))(*v8)[9];
        if ( v13 == CEnumerableObjectCollection::`vector deleting destructor' )
        {
          *v8 = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
          v8[1] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
          v8[2] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
          v14 = (LPVOID *)(v8 + 5);
          if ( v8[6] )
          {
            do
            {
              v15 = *((_QWORD *)*v14 + v4);
              if ( v15 )
              {
                v16 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
                if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                {
                  if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
                         (Microsoft::WRL::Details *)(v15 + 164),
                         v11) )
                  {
                    goto LABEL_31;
                  }
                  v19 = *(void (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v17 + 408LL);
                  if ( v19 == v18 )
                    CWin32ApplicationView::`scalar deleting destructor'(v17, 1u);
                  else
                    v19(v17, 1LL);
                  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                    goto LABEL_31;
                  v16 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_30:
                  v16();
                  goto LABEL_31;
                }
                v20 = *((_QWORD *)*v14 + v4);
                if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                {
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
                }
                else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                {
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
                }
                else
                {
                  if ( (char *)v16 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    goto LABEL_30;
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    v20,
                    v11);
                }
              }
LABEL_31:
              ++v4;
            }
            while ( v4 < (unsigned __int64)v8[6] );
          }
          if ( *v14 )
          {
            CoTaskMemFree(*v14);
            *v14 = 0LL;
          }
          v8[6] = 0LL;
          v8[8] = 0LL;
          if ( *v14 )
          {
            CoTaskMemFree(*v14);
            *v14 = 0LL;
          }
          v8[6] = 0LL;
          v8[8] = 0LL;
          operator delete(v8);
          v3 = this;
        }
        else
        {
          v13((CEnumerableObjectCollection *)v8, 1u);
        }
      }
    }
    else
    {
      v12((CEnumerableObjectCollection *)v8);
    }
  }
  v21 = 0;
  if ( v5 >= 0 )
  {
    v22 = 0LL;
    do
    {
      v23 = (int *)*((_QWORD *)v3 + 15);
      if ( v23 )
        v24 = *v23;
      else
        v24 = 0;
      if ( v21 >= v24 )
        break;
      v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 15) + 8LL) + v22) + 16LL);
      v26 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)ppv + 40LL);
      if ( v26 != CEnumerableObjectCollection::AddObject )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 (__fastcall *)(CEnumerableObjectCollection *__hidden, struct IUnknown *), __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 15) + 8LL) + v22) + 16LL),
               v26,
               4294967294LL);
        goto LABEL_75;
      }
      v27 = *((int *)ppv + 7);
      v28 = (char *)ppv + 40;
      v5 = -2147024774;
      if ( v27 > 0xFFFFFFFE )
        goto LABEL_66;
      v29 = *((_QWORD *)ppv + 8);
      v5 = 0;
      if ( v27 <= v29 )
        goto LABEL_66;
      v30 = 2 * v29;
      if ( is_mul_ok(v29, 2uLL) )
      {
        if ( v29 > 0x1000 )
          v30 = v29 + 4096;
        v31 = v30;
        if ( v27 > v30 )
          v31 = *((int *)ppv + 7);
        if ( v31 <= 0xFFFFFFFE )
        {
          if ( v27 > v30 )
            v30 = *((int *)ppv + 7);
        }
        else
        {
          v30 = 4294967294LL;
        }
        v32 = 8 * v30;
        if ( !is_mul_ok(v30, 8uLL) )
        {
          v5 = -2147024362;
LABEL_66:
          if ( v5 >= 0 )
          {
            v5 = 0;
            v35 = *((_QWORD *)v28 + 1);
            if ( v35 != *((_QWORD *)v28 + 3)
              || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                         v28,
                         v35 + 1),
                  v5 >= 0) )
            {
              v36 = (_QWORD *)(*(_QWORD *)v28 + 8 * (*((_QWORD *)v28 + 1))++);
              if ( v36 )
                *v36 = v25;
            }
            if ( v5 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
          }
          goto LABEL_73;
        }
        v33 = (char *)CoTaskMemRealloc(*(LPVOID *)v28, 8 * v30);
        if ( v33 )
        {
          if ( CoGetMalloc(1u, ppMalloc) >= 0 )
          {
            v34 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc[0]->GetSize)(ppMalloc[0], v33);
            ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->Release)(ppMalloc[0]);
            if ( v34 > v32 )
              memset_0(&v33[v32], 0, v34 - v32);
          }
          v5 = 0;
          *((_QWORD *)v28 + 3) = v30;
          *(_QWORD *)v28 = v33;
          goto LABEL_66;
        }
        v5 = -2147024882;
      }
      else
      {
        v5 = -2147024362;
      }
LABEL_73:
      v3 = this;
LABEL_75:
      ++v21;
      v22 += 8LL;
    }
    while ( v5 >= 0 );
  }
  v2 = a2;
LABEL_77:
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))ppv)(
           ppv,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           v2);
  v37 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return (unsigned int)v5;
}
