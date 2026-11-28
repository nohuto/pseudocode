/*
 * XREFs of ?_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z @ 0x1800209D0
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     _lambda_80488bf515e481b923593c835bca1e9e_::operator() @ 0x180206554 (_lambda_80488bf515e481b923593c835bca1e9e_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateComponentEventHandles@@YAJW4_CUI_VIEW_EVENT_TYPE@@IIW4EventOptions@wil@@PEAPEAX@Z @ 0x180127178 (-CreateComponentEventHandles@@YAJW4_CUI_VIEW_EVENT_TYPE@@IIW4EventOptions@wil@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::_CreateComponentEventHandles(
        ComponentUIPlugin *this,
        unsigned int pidHost,
        unsigned int vidComponent)
{
  HRESULT ComponentEventHandles; // ebx
  HRESULT v7; // eax
  IViewCUIEventStore *ptr; // rcx
  unsigned int v10; // edx
  unsigned int v11; // edx
  void *viewReadyEventHandle; // [rsp+30h] [rbp-20h] BYREF
  void *viewCloseEventHandle; // [rsp+38h] [rbp-18h] BYREF
  void *modalDialogEventHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+88h] [rbp+38h] BYREF

  modalDialogEventHandle[1] = (void *)-2LL;
  ComponentEventHandles = CreateComponentEventHandles(
                            VIEW_READY_EVENT,
                            pidHost,
                            vidComponent,
                            None,
                            &viewReadyEventHandle);
  if ( ComponentEventHandles < 0 )
  {
    v10 = 709;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      ComponentEventHandles);
    return (unsigned int)ComponentEventHandles;
  }
  ComponentEventHandles = CreateComponentEventHandles(
                            VIEW_CLOSE_EVENT,
                            pidHost,
                            vidComponent,
                            Telemetry,
                            &viewCloseEventHandle);
  if ( ComponentEventHandles < 0 )
  {
    v10 = 711;
    goto LABEL_14;
  }
  ComponentEventHandles = CreateComponentEventHandles(
                            MODAL_DIALOG_EVENT,
                            pidHost,
                            vidComponent,
                            None,
                            modalDialogEventHandle);
  if ( ComponentEventHandles < 0 )
  {
    v10 = 713;
    goto LABEL_14;
  }
  viewCUIEventStore.ptr_ = 0LL;
  v7 = this->m_componentRelationshipStore.ptr_->QueryInterface(
         this->m_componentRelationshipStore.ptr_,
         &GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92,
         (void **)&viewCUIEventStore);
  ComponentEventHandles = v7;
  if ( v7 < 0 )
  {
    v11 = 716;
  }
  else
  {
    v7 = viewCUIEventStore.ptr_->SetViewEventHandle(
           viewCUIEventStore.ptr_,
           vidComponent,
           VIEW_READY_EVENT,
           viewReadyEventHandle);
    ComponentEventHandles = v7;
    if ( v7 < 0 )
    {
      v11 = 717;
    }
    else
    {
      v7 = viewCUIEventStore.ptr_->SetViewEventHandle(
             viewCUIEventStore.ptr_,
             vidComponent,
             VIEW_CLOSE_EVENT,
             viewCloseEventHandle);
      ComponentEventHandles = v7;
      if ( v7 < 0 )
      {
        v11 = 718;
      }
      else
      {
        v7 = viewCUIEventStore.ptr_->SetViewEventHandle(
               viewCUIEventStore.ptr_,
               vidComponent,
               MODAL_DIALOG_EVENT,
               modalDialogEventHandle[0]);
        ComponentEventHandles = v7;
        if ( v7 >= 0 )
        {
          ComponentEventHandles = 0;
          goto LABEL_9;
        }
        v11 = 719;
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v7);
LABEL_9:
  ptr = viewCUIEventStore.ptr_;
  if ( viewCUIEventStore.ptr_ )
  {
    viewCUIEventStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)ComponentEventHandles;
}
