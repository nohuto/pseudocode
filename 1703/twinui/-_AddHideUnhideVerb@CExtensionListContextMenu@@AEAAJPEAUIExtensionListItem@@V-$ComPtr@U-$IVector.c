/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801A6268
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1801A6120 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801A4B6C (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A5B24 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db___ @ 0x1801A5BC0 (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_5981e2d86cb84f999.c)
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4___ @ 0x1801A5C10 (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_65ec69de21b9252ec.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180245A94 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeplo.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(
        CExtensionListContextMenu *this,
        HSTRING__ *peli,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommandList)
{
  HSTRING__ **v6; // rax
  int v7; // ebx
  unsigned __int16 v8; // r8
  wchar_t *pszStringData; // r14
  int v10; // eax
  Windows::UI::Popups::IUICommand *ptr; // rbx
  const wchar_t *v12; // rcx
  Windows::UI::Popups::IUICommand *v13; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *v14; // rax
  int v15; // eax
  Windows::UI::Popups::IUICommandInvokedHandler *v16; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *Reserved1; // rcx
  unsigned __int16 v19[2]; // [rsp+30h] [rbp-39h] BYREF
  int fHidden; // [rsp+34h] [rbp-35h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spcToggleHidden; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> result; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::StringReference v24; // [rsp+50h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLabel; // [rsp+70h] [rbp+7h] BYREF

  spcToggleHidden.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    (Windows::Internal::StringReference *)&spszLabel,
    (const wchar_t (*)[28])RuntimeClass_Windows_UI_Popups_UICommand);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> >)&spcToggleHidden);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(HSTRING__ *, int *))(*(_QWORD *)peli + 64LL))(peli, &fHidden);
    if ( v7 >= 0 )
    {
      pszStringData = 0LL;
      v7 = -2147467259;
      memset(&spszLabel, 0, sizeof(spszLabel));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&CLSID_OpenControlPanel,
             (fHidden != 0) + 8903,
             v8,
             (const wchar_t **)&speli,
             v19) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszLabel,
                (const wchar_t *)speli.ptr_,
                v19[0]);
        pszStringData = spszLabel._pszStringData;
        v7 = v10;
      }
      if ( v7 >= 0 )
      {
        ptr = spcToggleHidden.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v24, pszStringData);
        v7 = ptr->put_Label(ptr, v24._hstring);
        if ( v7 >= 0 )
        {
          v12 = L"UnhideMenuItem";
          if ( !fHidden )
            v12 = L"HideMenuItem";
          v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand(v12, spcToggleHidden.ptr_);
          if ( v7 >= 0 )
          {
            speli.ptr_ = (IExtensionListItem *)peli;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&speli);
            if ( fHidden )
            {
              if ( this )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
              v13 = spcToggleHidden.ptr_;
              v24._hstring = peli;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v24);
              v24._header.Reserved.Reserved1 = this;
              if ( this )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
              v14 = Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db___(
                      &result,
                      (CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_5981e2d86cb84f9997d9dbb89a89c3db> *)&v24);
            }
            else
            {
              if ( this )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
              v13 = spcToggleHidden.ptr_;
              v24._hstring = peli;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v24);
              v24._header.Reserved.Reserved1 = this;
              if ( this )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
              v14 = Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4___(
                      &result,
                      (CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_65ec69de21b9252ec7b8a26eccf238d4> *)&v24);
            }
            v15 = v13->put_Invoked(v13, v14->ptr_);
            v16 = result.ptr_;
            v7 = v15;
            if ( result.ptr_ )
            {
              result.ptr_ = 0LL;
              v16->Release(v16);
            }
            Reserved1 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v24._header.Reserved.Reserved1;
            if ( v24._header.Reserved.Reserved1 )
            {
              v24._header.Reserved.Reserved1 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(Reserved1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v24);
            if ( this )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
            if ( v7 >= 0 )
              v7 = (*((__int64 (__fastcall **)(Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *>_vtbl *, Windows::UI::Popups::IUICommand *))spCommandList.ptr_->QueryInterface
                    + 13))(
                     spCommandList.ptr_->__vftable,
                     spcToggleHidden.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLabel);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcToggleHidden);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)spCommandList.ptr_);
  return (unsigned int)v7;
}
