/*
 * XREFs of ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8
 * Callers:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1801452DC (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1804293C0 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801459E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180147600 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
        SwitchItemFilteredCollection *this,
        __int64 (__fastcall ***a2)(struct IObservableItem *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct IObservableItem *, GUID *, __int64 *); // rax
  bool v5; // bl
  __int64 (__fastcall *v6)(struct IObservableItem *, GUID *, __int64 *); // rax
  int v7; // eax
  void (__fastcall *v8)(__int64, CWin32ApplicationView **); // rax
  CVirtualDesktop *v9; // rcx
  __int64 (__fastcall *v10)(CVirtualDesktop *__hidden, struct IApplicationView *, int *); // rax
  int IsViewVisible; // eax
  _WORD *v12; // rax
  CWin32ApplicationView *v13; // rcx
  void (*v14)(void); // rax
  __int64 v15; // rcx
  CWinRTApplicationView *v17; // rsi
  __int64 (__fastcall *v18)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  const WCHAR *v20; // rbx
  LPCWSTR *v21; // rax
  struct IImmersiveMonitor *v22; // [rsp+68h] [rbp+38h] BYREF
  CWin32ApplicationView *v23; // [rsp+70h] [rbp+40h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a2;
  v24 = 0LL;
  v5 = 0;
  v6 = *v2;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           a2,
           &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
           &v24);
  else
    v7 = v6((struct IObservableItem *)a2, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, &v24);
  if ( v7 < 0 )
    goto LABEL_17;
  v8 = *(void (__fastcall **)(__int64, CWin32ApplicationView **))(*(_QWORD *)v24 + 24LL);
  if ( (char *)v8 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
    WeakReference::CWeakReference<CSwitchItemElement>::Get(v24, &v23);
  else
    v8(v24, &v23);
  v5 = 1;
  if ( !*((_QWORD *)this + 24) )
    goto LABEL_7;
  v17 = v23;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v18 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 56LL);
  if ( v18 == CWinRTApplicationView::GetMonitor )
  {
    Monitor = CWinRTApplicationView::GetMonitor(v17, &v22);
  }
  else if ( v18 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(v17, &v22);
  }
  else
  {
    Monitor = v18(v17, &v22);
  }
  if ( Monitor >= 0 )
    v5 = (unsigned int)SHIsSameObject((struct IUnknown *)v22, *((struct IUnknown **)this + 24)) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( v5 )
  {
LABEL_7:
    v9 = (CVirtualDesktop *)*((_QWORD *)this + 25);
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct IApplicationView *, int *))(*(_QWORD *)v9 + 24LL);
      if ( v10 == CVirtualDesktop::IsViewVisible )
        IsViewVisible = CVirtualDesktop::IsViewVisible(v9, v23, (int *)&v22);
      else
        IsViewVisible = v10(v9, v23, (int *)&v22);
      if ( IsViewVisible >= 0 && (_DWORD)v22 )
      {
        v5 = 1;
        goto LABEL_13;
      }
      v5 = 0;
    }
    if ( !v5 )
      goto LABEL_14;
LABEL_13:
    v12 = (_WORD *)*((_QWORD *)this + 27);
    if ( v12 && *v12 )
    {
      v20 = (const WCHAR *)*((_QWORD *)this + 27);
      v21 = (LPCWSTR *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, __int64 *)))(*a2)[3])(a2);
      v5 = FindStringOrdinal(0x400000u, *v21, -1, v20, -1, 1) >= 0;
    }
  }
LABEL_14:
  v13 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v13,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v13,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else
    {
      v14();
    }
  }
LABEL_17:
  v15 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v5;
}
