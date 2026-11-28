/*
 * XREFs of ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800995C0 (-SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099B70 (-SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::SubscribeToServices(
        TouchpadActionsComponent *this,
        IServiceProvider *serviceProvider)
{
  IMarshal *ptr; // rcx
  __int64 (*GetMarshalSizeMax)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  TouchpadVolumeGestureHandler *v8; // rcx
  __int64 (__fastcall *SetServiceProvider)(TouchpadVolumeGestureHandler *, IServiceProvider *); // rax
  int v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->marshaller_.ptr_;
  GetMarshalSizeMax = (__int64 (*)(void))ptr->GetMarshalSizeMax;
  if ( (char *)GetMarshalSizeMax == (char *)TouchpadActionsManager::SetServiceProvider )
    v6 = TouchpadActionsManager::SetServiceProvider((TouchpadActionsManager *)ptr, serviceProvider);
  else
    v6 = GetMarshalSizeMax();
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 54;
  }
  else
  {
    v8 = *(TouchpadVolumeGestureHandler **)&this->gap8;
    SetServiceProvider = (__int64 (__fastcall *)(TouchpadVolumeGestureHandler *, IServiceProvider *))v8->SetServiceProvider;
    if ( SetServiceProvider == TouchpadVolumeGestureHandler::SetServiceProvider )
      v10 = TouchpadVolumeGestureHandler::SetServiceProvider(v8, serviceProvider);
    else
      v10 = SetServiceProvider(v8, serviceProvider);
    v7 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 55;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
    v7);
  return v7;
}
