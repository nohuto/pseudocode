/*
 * XREFs of ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180020890
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180020C80 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetViewEventHandle(
        ComponentUIPlugin *this,
        unsigned int componentViewId,
        _CUI_VIEW_EVENT_TYPE eventType,
        void **event)
{
  IMarshal *ptr; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IViewCUIEventStore *v10; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->marshaller_.ptr_;
  viewCUIEventStore.ptr_ = 0LL;
  v8 = ptr->QueryInterface(ptr, &GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92, (void **)&viewCUIEventStore.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 869;
  }
  else
  {
    v8 = viewCUIEventStore.ptr_->GetViewEventHandle(viewCUIEventStore.ptr_, componentViewId, eventType, event);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v12 = 870;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v8);
LABEL_4:
  v10 = viewCUIEventStore.ptr_;
  if ( viewCUIEventStore.ptr_ )
  {
    viewCUIEventStore.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v9;
}
