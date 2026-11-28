/*
 * XREFs of ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x1800D3CF0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_1800D3CF0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Desktop@Shell@Internal@5@@Z @ 0x18000D780 (-_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Coll.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewEventArgsForSelectTargetView@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003CD20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceList@UIViewEvent.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z @ 0x1800776AC (-_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z.c)
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@34567@@Z @ 0x180079334 (-_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079B00 (-_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?get_EventContext@ViewEventArgsBase@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800DA570 (-get_EventContext@ViewEventArgsBase@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z.c)
 *     ?get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DA80 (-get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801565B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceList@UIViewPrope.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CApplicationManager::_HandleViewEvent(
        HDPA **this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, GUID *, HSTRING *); // rax
  int v7; // eax
  int v8; // eax
  __int64 *p_string; // rcx
  int EventContext; // eax
  __int64 v12; // r8
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, const GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rax
  int v15; // eax
  int (*v16)(ViewWrapperBase *__hidden, HSTRING *); // rax
  int AppUserModelId; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView *v18; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  struct Windows::Foundation::Collections::IPropertySet *v20; // r8
  int v21; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView *v22; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+28h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+30h] [rbp-10h] BYREF
  int v25; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  v24[1] = -2LL;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v25) < 0 )
    return 0LL;
  switch ( v25 )
  {
    case 0:
      string = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&string);
      if ( *(__int64 (__fastcall **)(ViewEventArgsBase *__hidden, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL) == ViewEventArgsBase::get_EventContext )
        EventContext = ViewEventArgsBase::get_EventContext(
                         a3,
                         (struct Windows::Foundation::Collections::IPropertySet **)&string);
      else
        EventContext = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, HSTRING *))(*(_QWORD *)a3 + 56LL))(
                         a3,
                         &string);
      if ( EventContext >= 0 )
        CApplicationManager::_HandleViewCreation(this, a2, (struct IUnknown *)string);
      goto LABEL_16;
    case 1:
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
      if ( *(__int64 (__fastcall **)(ViewEventArgsBase *__hidden, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL) == ViewEventArgsBase::get_EventContext )
        v13 = ViewEventArgsBase::get_EventContext(a3, &v23);
      else
        v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL))(
                a3,
                &v23);
      if ( v13 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v14 = **(__int64 (__fastcall ***)(__int64, const GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView **))a3;
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface )
          v15 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
                  (__int64)a3,
                  &GUID_741390c6_ef1e_43ce_bfc2_6cfb131c012e,
                  &v22);
        else
          v15 = v14((__int64)a3, &GUID_741390c6_ef1e_43ce_bfc2_6cfb131c012e, &v22);
        if ( v15 >= 0 )
        {
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v16 = *(int (**)(ViewWrapperBase *__hidden, HSTRING *))(*(_QWORD *)a2 + 56LL);
          if ( v16 == ViewWrapperBase::get_AppUserModelId )
            AppUserModelId = ViewWrapperBase::get_AppUserModelId(a2, &string);
          else
            AppUserModelId = ((__int64 (__fastcall *)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, HSTRING *))v16)(
                               a2,
                               &string);
          if ( AppUserModelId >= 0 )
          {
            v18 = v22;
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            CApplicationManager::_HandleSelectTargetViewForNavigationRequest(
              (CApplicationManager *)this,
              StringRawBuffer,
              v20,
              v18);
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      p_string = (__int64 *)&v23;
      goto LABEL_17;
    case 2:
      string = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&string);
      if ( *(__int64 (__fastcall **)(ViewEventArgsBase *__hidden, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL) == ViewEventArgsBase::get_EventContext )
        v8 = ViewEventArgsBase::get_EventContext(a3, (struct Windows::Foundation::Collections::IPropertySet **)&string);
      else
        v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, HSTRING *))(*(_QWORD *)a3 + 56LL))(
               a3,
               &string);
      if ( v8 >= 0 )
        CApplicationManager::_HandleViewNavigationRequested((CApplicationManager *)this, a2, (struct IUnknown *)string);
LABEL_16:
      p_string = (__int64 *)&string;
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_string);
      return 0LL;
    case 4:
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v23 = 0LL;
      v24[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v24);
      CApplicationManager::_HandleTaskWindowDestruction(
        (CApplicationManager *)this,
        (const struct CTaskWindowFinder *)&v23,
        v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v24);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      break;
    case 5:
      string = 0LL;
      v6 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, GUID *, HSTRING *))a3;
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface )
        v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
               a3,
               &GUID_b2b5f126_4631_4052_abd8_65fa4e417efa,
               &string);
      else
        v7 = v6(a3, &GUID_b2b5f126_4631_4052_abd8_65fa4e417efa, &string);
      if ( v7 >= 0 )
        CApplicationManager::_HandleViewPropertyChanged(
          (CApplicationManager *)this,
          a2,
          (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs *)string);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      return 0LL;
    case 8:
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, GUID *, HSTRING *))a3)(
             a3,
             &GUID_1bda510d_66f8_40a0_a2a8_dca2dd1c012e,
             &string) >= 0 )
        (*((void (__fastcall **)(HDPA *, HSTRING))*this[67] + 13))(this[67], string);
      goto LABEL_47;
    case 9:
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      v21 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, GUID *, HSTRING *))a3)(
              a3,
              &GUID_8a448d30_abf2_4ee7_95ac_025e731c012e,
              &string);
      if ( v21 >= 0 )
        (*((void (__fastcall **)(HDPA *, HSTRING))*this[67] + 14))(this[67], string);
      goto LABEL_47;
  }
  return 0LL;
}
