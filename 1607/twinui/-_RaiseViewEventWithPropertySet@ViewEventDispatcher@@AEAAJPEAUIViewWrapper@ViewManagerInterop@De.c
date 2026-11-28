/*
 * XREFs of ?_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@PEAUIPropertySet@Collections@Foundation@7@VAgileGitPtr@@@Z @ 0x18011F39C
 * Callers:
 *     ?_RaiseViewEvent@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@VAgileGitPtr@@@Z @ 0x18011F308 (-_RaiseViewEvent@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Int.c)
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z @ 0x180121D70 (-ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z.c)
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 *     ?_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded@ViewEventDispatcher@@AEAAJIIPEAPEAUIViewWrapperInternal@@0PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x180545700 (-_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded@ViewEventDispatcher@@AEAAJIIPE.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180027DC0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180027DC0.c)
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x1800D3CF0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_1800D3CF0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180118480 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180156970 (-Release@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VViewEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180277574 (-InternalRelease@-$ComPtr@VViewEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z @ 0x180543DC4 (-OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewEventDispatcher::_RaiseViewEventWithPropertySet(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  char *v9; // rbx
  int v10; // edi
  __int64 *v11; // rsi
  volatile int *v12; // rdx
  __int64 v13; // rcx
  LPUNKNOWN v14; // rcx
  __int64 v15; // rcx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  signed __int64 v18; // rax
  unsigned int v19; // ecx
  signed __int64 v20; // rtt
  __int64 v21; // rbx
  CShellExperienceDispatcher *v22; // rcx
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(CShellExperienceDispatcher *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *); // rax
  int v25; // eax
  volatile int *v26; // rdx
  CShellExperienceDispatcher *v28; // rcx
  volatile signed __int64 *v29; // r10
  signed __int64 v30; // rax
  unsigned int v31; // ecx
  signed __int64 v32; // rtt
  __int64 v33; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *v34; // [rsp+20h] [rbp-30h] BYREF
  CShellExperienceDispatcher *v35; // [rsp+28h] [rbp-28h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *v37; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v38[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v38[1] = -2LL;
  v34 = 0LL;
  v38[0] = 0LL;
  v9 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v37 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *)v9;
  if ( !v9 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v37);
    Microsoft::WRL::ComPtr<ViewEventArgs>::InternalRelease(v38);
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82A,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)0x8007000ELL);
LABEL_48:
    Microsoft::WRL::ComPtr<ViewEventArgs>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a5);
    return (unsigned int)v10;
  }
  *((_QWORD *)v9 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v11 = (__int64 *)(v9 + 24);
  *((_QWORD *)v9 + 3) = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v13 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v9 + 24);
  }
  v14 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v14->Release)(v14);
  }
  *((_QWORD *)v9 + 5) = 0LL;
  *((_QWORD *)v9 + 8) = 1LL;
  *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<ViewEventArgsBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs'};
  *((_QWORD *)v9 + 1) = &ViewEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)v9 + 6) = &Microsoft::WRL::RuntimeClass<ViewEventArgsBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v9 = &ViewEventArgs::`vftable'{for `Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs'};
  *((_QWORD *)v9 + 1) = &ViewEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)v9 + 6) = &Microsoft::WRL::RuntimeClass<ViewEventArgsBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v9 + 8) = a3;
  if ( *((_QWORD *)v9 + 5) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v15 = *((_QWORD *)v9 + 5);
    *((_QWORD *)v9 + 5) = a4;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = *((_QWORD *)v9 + 8);
  while ( v16 >= 0 )
  {
    if ( (_DWORD)v16 != 0x7FFFFFFF )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 8, v16 + 1, v16);
      if ( v17 != v16 )
        continue;
    }
    goto LABEL_22;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v16 + 16));
LABEL_22:
  v34 = v37;
  v18 = *((_QWORD *)v9 + 8);
  while ( v18 >= 0 )
  {
    if ( (_DWORD)v18 == 0x7FFFFFFF )
      goto LABEL_31;
    v19 = v18 - 1;
    v20 = v18;
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 8, v18 - 1, v18);
    if ( v20 == v18 )
      goto LABEL_28;
  }
  v19 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v18 + 16), v12);
LABEL_28:
  if ( !v19 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, __int64))(*(_QWORD *)v37 + 64LL))(
      v37,
      1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
LABEL_31:
  v35 = 0LL;
  v21 = *a5;
  if ( *a5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(*a5);
    v10 = (*(__int64 (__fastcall **)(__int64, GUID *, CShellExperienceDispatcher **))(*(_QWORD *)v21 + 24LL))(
            v21,
            &GUID_3b7e1993_49f6_5542_9fa5_abbac32e879f,
            &v35);
    v22 = v35;
  }
  else
  {
    v22 = 0LL;
    v35 = 0LL;
    v10 = -2147024809;
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    v22 = v35;
  }
  if ( v10 < 0 )
  {
    v23 = 2093LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(&v35);
    goto LABEL_48;
  }
  v24 = *(__int64 (__fastcall **)(CShellExperienceDispatcher *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *))(*(_QWORD *)v22 + 24LL);
  if ( (char *)v24 == (char *)Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke )
  {
    v25 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke(
            (__int64)v22,
            a2,
            v34);
  }
  else if ( v24 == CShellExperienceDispatcher::Invoke )
  {
    v25 = CShellExperienceDispatcher::Invoke(v22, a2, v34);
  }
  else if ( (char *)v24 == (char *)Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke )
  {
    v25 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke(
            (__int64)v22,
            a2,
            v34);
  }
  else
  {
    v25 = v24(v22, a2, v34);
  }
  v10 = v25;
  if ( v25 < 0 )
  {
    v23 = 2094LL;
    goto LABEL_47;
  }
  if ( !a3 )
  {
    _m_prefetchw((const void *)(a1 + 456));
    if ( _InterlockedOr((volatile signed __int32 *)(a1 + 456), 0) )
      ViewEventDispatcher::OverrideNavigationLevelForView(*(_QWORD *)(a1 + 440), a2, 2LL);
  }
  v28 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(CShellExperienceDispatcher *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = (volatile signed __int64 *)v34;
  if ( v34 )
  {
    v34 = 0LL;
    v30 = *((_QWORD *)v29 + 8);
    while ( v30 >= 0 )
    {
      if ( (_DWORD)v30 == 0x7FFFFFFF )
        goto LABEL_64;
      v31 = v30 - 1;
      v32 = v30;
      v30 = _InterlockedCompareExchange64(v29 + 8, v30 - 1, v30);
      if ( v32 == v30 )
        goto LABEL_61;
    }
    v31 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v30 + 16), v26);
LABEL_61:
    if ( !v31 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v29 + 64))(v29, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_64:
  v33 = *a5;
  if ( *a5 )
  {
    *a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return 0LL;
}
