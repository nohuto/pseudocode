/*
 * XREFs of ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x180020800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetDesktopBrokerProcessHandle(ComponentUIPlugin *this, void **processHandle)
{
  IMarshal *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IViewCUIEventStore *v6; // rcx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->marshaller_.ptr_;
  viewCUIEventStore.ptr_ = 0LL;
  v4 = ptr->QueryInterface(ptr, &GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92, (void **)&viewCUIEventStore.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 878;
  }
  else
  {
    v4 = viewCUIEventStore.ptr_->GetDesktopBrokerProcessHandle(viewCUIEventStore.ptr_, processHandle);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_4;
    }
    v8 = 879;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4);
LABEL_4:
  v6 = viewCUIEventStore.ptr_;
  if ( viewCUIEventStore.ptr_ )
  {
    viewCUIEventStore.ptr_ = 0LL;
    v6->Release(v6);
  }
  return v5;
}
