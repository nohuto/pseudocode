/*
 * XREFs of ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x18034AF28
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180349F00 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BAB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeView@@.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewVisibilityService@@U?$InterfaceList@UIMultitaskingViewVisibilityServiceInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180297300 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewVisibilityService@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x180349064 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_1.c)
 *     _lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_ @ 0x1803496DC (_lambda_adc5d608e06d2a5292faecf71f8452e5_--_lambda_adc5d608e06d2a5292faecf71f8452e5_.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall DragViewEventSource::_RequestWindowForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  volatile int *v9; // rdx
  int v10; // eax
  int v11; // edi
  volatile int *v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  RTL_SRWLOCK *v18; // rdi
  RTL_SRWLOCK *v19; // rbx
  volatile int *v20; // rdx
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  RTL_SRWLOCK *v23[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v25[2]; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v26; // [rsp+60h] [rbp-20h] BYREF
  __int128 v27; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v29; // [rsp+B0h] [rbp+30h] BYREF
  RTL_SRWLOCK *v30; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+48h] BYREF

  v23[1] = (RTL_SRWLOCK *)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 12, &v30);
  v24 = (__int128)*a3;
  v6 = (*(__int64 (__fastcall **)(PVOID, __int128 *, int *))(*(_QWORD *)this[7].Ptr + 24LL))(this[7].Ptr, &v24, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
    return v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
  if ( !v29 )
  {
    *(_QWORD *)&v24 = this;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (__int64)this,
      v9);
    v26 = this;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityService,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)this);
    v27 = (__int128)*a3;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)&this[12], (__int64)v23);
    v25[0] = *a3;
    v10 = (*(__int64 (__fastcall **)(PVOID, _OWORD *))(*(_QWORD *)this[7].Ptr + 64LL))(this[7].Ptr, v25);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x271,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
LABEL_19:
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)this,
        v12);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)this,
        v20);
      return (unsigned int)v11;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v13 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
            a2,
            &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
            &v31);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_19;
    }
    v30 = 0LL;
    v14 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v15 = (*(__int64 (__fastcall **)(__int64, PVOID, RTL_SRWLOCK **))(*(_QWORD *)v14 + 88LL))(v14, this[8].Ptr, &v30);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 634LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      goto LABEL_18;
    }
    v18 = v30;
    lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_(
      (__int64)v25,
      (volatile int *)&v26);
    Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_13396d068ed3c44a08e10ba6266d5490_>(
      v23,
      (__int64 *)v25);
    v19 = v23[0];
    if ( v23[0] )
      v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))v18->Ptr + 6))(v18, v23[0]);
    else
      v11 = -2147024882;
    if ( v19 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v19->Ptr + 2))(v19);
    if ( v11 < 0 )
    {
      v16 = (unsigned int)v11;
      v17 = 635LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v21);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v22);
  }
  return 0LL;
}
