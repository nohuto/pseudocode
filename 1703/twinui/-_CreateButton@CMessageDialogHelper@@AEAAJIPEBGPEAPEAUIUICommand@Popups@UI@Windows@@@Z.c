/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801D8BE8
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801D8350 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A5B24 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___ @ 0x1801D7F28 (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_15226909e3727a721.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        unsigned int id,
        Windows::Foundation::IPropertyValue *pszButtonText,
        Windows::UI::Popups::IUICommand **ppUICommand)
{
  Microsoft::WRL::WeakRef *v7; // rax
  int v8; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *Reserved1; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::Dummy v11; // r8
  Windows::UI::Popups::IUICommandInvokedHandler *ptr; // rdi
  Windows::UI::Popups::IUICommand *v13; // rbx
  __int64 v14; // rax
  Windows::UI::Popups::IUICommand *v15; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v16; // rcx
  void (*v17)(void); // rax
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spCommand; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> spId; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::WeakRef wrThis; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> spCallback; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+48h] [rbp-28h] BYREF

  v23 = -2LL;
  spId.ptr_ = pszButtonText;
  *ppUICommand = 0LL;
  wrThis.ptr_ = 0LL;
  spCallback.ptr_ = (Windows::UI::Popups::IUICommandInvokedHandler *)&wrThis;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spCallback);
  v8 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>((CDataTransferBrokerCallbacks *)this, v7);
  if ( v8 >= 0 )
  {
    v24.header_.Reserved.Reserved1 = wrThis.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v24);
    *(_QWORD *)&v24.header_.Reserved.Reserved2[8] = this;
    Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___(
      &spCallback,
      (CMessageDialogHelper::_CreateButton::__l5::<lambda_15226909e3727a721200a4d44fc78132> *)&v24);
    Reserved1 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v24.header_.Reserved.Reserved1;
    if ( v24.header_.Reserved.Reserved1 )
    {
      v24.header_.Reserved.Reserved1 = 0LL;
      Release = (void (*)(void))Reserved1->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(Reserved1);
      else
        Release();
    }
    spCommand.ptr_ = 0LL;
    v24.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v24,
      RuntimeClass_Windows_UI_Popups_UICommand,
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v24.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> >)&spCommand);
    v24.hstr_ = 0LL;
    ptr = spCallback.ptr_;
    if ( v8 >= 0 )
    {
      v13 = spCommand.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)&spId, v11);
      v8 = v13->put_Label(v13, *(HSTRING__ **)(v14 + 24));
      v24.hstr_ = 0LL;
      if ( v8 >= 0 )
      {
        v8 = spCommand.ptr_->put_Invoked(spCommand.ptr_, ptr);
        if ( v8 >= 0 )
        {
          spId.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spId);
          LOWORD(v24.header_.Reserved.Reserved1) = 19;
          *(_DWORD *)&v24.header_.Reserved.Reserved2[8] = id;
          v8 = PropVariantToWinRTPropertyValue(
                 (const PROPVARIANT *const)&v24,
                 &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                 (void **)&spId.ptr_);
          if ( v8 >= 0 )
          {
            v8 = spCommand.ptr_->put_Id(spCommand.ptr_, spId.ptr_);
            if ( v8 >= 0 )
            {
              v15 = spCommand.ptr_;
              spCommand.ptr_ = 0LL;
              *ppUICommand = v15;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spId);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommand);
    if ( ptr )
    {
      spCallback.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v16 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)wrThis.ptr_;
  if ( wrThis.ptr_ )
  {
    wrThis.ptr_ = 0LL;
    v17 = (void (*)(void))v16->Release;
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
    else
      v17();
  }
  return (unsigned int)v8;
}
