/*
 * XREFs of ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010
 * Callers:
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180040530 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x180149298 (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180428A88 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsRunning@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099D00 (-IsRunning@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800E5AB0 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180145970 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180149630 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViewItem(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, CWinRTApplicationView **))
{
  __int64 (__fastcall **v2)(struct IApplicationView *, GUID *, CWinRTApplicationView **); // rax
  __int64 (__fastcall *v5)(struct IApplicationView *, GUID *, CWinRTApplicationView **); // rax
  int Interface; // eax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, int *); // rax
  int ShowInSwitchers; // eax
  int v9; // ebx
  SwitchItemFactory *Ptr; // rcx
  int (*v11)(SwitchItemFactory *__hidden, struct IApplicationView *, const struct _GUID *, void **); // rax
  int v12; // eax
  IMalloc *v13; // r8
  PVOID v14; // rdx
  void **v15; // rdx
  void *v16; // r9
  int v17; // eax
  void *v18; // rcx
  void (*v19)(void); // rax
  CWinRTApplicationView *v20; // rcx
  CWinRTApplicationView *v22; // rbx
  __int64 (__fastcall *v23)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int Application; // eax
  struct IImmersiveApplication *v25; // rdx
  __int64 (__fastcall *v26)(CImmersiveApp *, int *); // rax
  int IsRunning; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  CImmersiveApp *v31; // [rsp+30h] [rbp-10h] BYREF
  CWinRTApplicationView *v32; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v34; // [rsp+68h] [rbp+28h] BYREF
  int v35; // [rsp+70h] [rbp+30h] BYREF
  void *v36; // [rsp+78h] [rbp+38h] BYREF

  v2 = *a2;
  v32 = 0LL;
  v5 = *v2;
  if ( (char *)v5 == (char *)CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(
                  (CWin32ApplicationView *)a2,
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  (void **)&v32);
  }
  else if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a2,
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  &v32);
  }
  else
  {
    Interface = v5((struct IApplicationView *)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v32);
  }
  if ( Interface >= 0 )
  {
    v31 = 0LL;
    v22 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v23 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v22 + 24LL);
    if ( v23 == CWinRTApplicationView::GetApplication )
      Application = CWinRTApplicationView::GetApplication(v22, &v31);
    else
      Application = v23(v22, &v31);
    if ( Application < 0
      || (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(v31, v25)
      || ((v26 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v31 + 56LL),
           v26 != CImmersiveApp::IsRunning)
        ? (IsRunning = v26(v31, &v35))
        : (IsRunning = CImmersiveApp::IsRunning(v31, &v35)),
          IsRunning < 0 || !v35) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  }
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int *))(*a2)[24];
  if ( (char *)v7 == (char *)CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers((CWin32ApplicationView *)a2, &v34);
  }
  else if ( v7 == CWinRTApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWinRTApplicationView::GetShowInSwitchers((RTL_SRWLOCK *)a2, &v34);
  }
  else
  {
    ShowInSwitchers = v7((RTL_SRWLOCK *)a2, &v34);
  }
  v9 = ShowInSwitchers;
  if ( ShowInSwitchers < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)ShowInSwitchers);
    goto LABEL_22;
  }
  if ( !v34 )
  {
LABEL_40:
    v9 = 0;
    goto LABEL_22;
  }
  v36 = 0LL;
  Ptr = (SwitchItemFactory *)this[22].Ptr;
  v11 = *(int (**)(SwitchItemFactory *__hidden, struct IApplicationView *, const struct _GUID *, void **))(*(_QWORD *)Ptr + 24LL);
  if ( v11 == SwitchItemFactory::CreateSwitchItem )
    v12 = SwitchItemFactory::CreateSwitchItem(
            Ptr,
            (struct IApplicationView *)a2,
            &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
            &v36);
  else
    v12 = ((__int64 (__fastcall *)(SwitchItemFactory *, __int64 (__fastcall ***)(struct IApplicationView *, GUID *, CWinRTApplicationView **), GUID *, void **))v11)(
            Ptr,
            a2,
            &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
            &v36);
  v9 = v12;
  if ( v12 < 0 )
  {
    v28 = 157LL;
    goto LABEL_51;
  }
  v14 = this[2].Ptr;
  if ( v14 == this[4].Ptr )
  {
    v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
           (__int64)&this[1],
           (unsigned __int64)v14 + 1,
           v13);
    if ( v9 < 0 )
    {
      v29 = (unsigned int)v9;
      v30 = 46LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
        (const char *)v29);
      goto LABEL_18;
    }
  }
  v15 = (void **)((char *)this[1].Ptr + 8 * (__int64)this[2].Ptr++);
  if ( v15 )
  {
    *v15 = v36;
    v16 = v36;
    if ( !v36 )
      goto LABEL_17;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 8LL))(v36);
  }
  v16 = v36;
LABEL_17:
  v17 = ObservableObjectArray::_FireNotification(
          this,
          (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64)) IVirtualDesktopNotification::`vcall'{24,{flat}},
          0,
          (__int64)v16);
  v9 = v17;
  if ( v17 < 0 )
  {
    v29 = (unsigned int)v17;
    v30 = 47LL;
    goto LABEL_49;
  }
LABEL_18:
  if ( v9 >= 0 )
    goto LABEL_19;
  v28 = 158LL;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
    (const char *)(unsigned int)v9);
LABEL_19:
  v18 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
    if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v18,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v19();
  }
LABEL_22:
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v9;
}
