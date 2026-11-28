/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180061348
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180064580 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  std::unique_ptr<GameBarWatchDog> *p_gameBarWatchdog; // rsi
  GameBarWatchDog *v3; // rdi
  GameBarWatchDog *v4; // rbx
  GameBarWatchDog *Myptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  p_gameBarWatchdog = &this->_gameBarWatchdog;
  if ( this->_gameBarWatchdog._Myptr )
    return 2147549183LL;
  v3 = (GameBarWatchDog *)operator new(0x50uLL, &std::nothrow);
  if ( v3 )
  {
    v3->__vftable = (GameBarWatchDog_vtbl *)GameBarWatchDog::`vftable';
    InitializeCriticalSectionEx(&v3->_lock.cs_, 0, 0);
    v3->_hGameBarProcess._obj = 0LL;
    v3->_hGameBarWatchDog = 0LL;
    v3->_gameBarPid = 0;
    v3->_watchdogCallback = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  if ( p_gameBarWatchdog == (std::unique_ptr<GameBarWatchDog> *)&v8 )
    goto LABEL_9;
  Myptr = p_gameBarWatchdog->_Myptr;
  v4 = 0LL;
  if ( v3 != p_gameBarWatchdog->_Myptr )
  {
    if ( Myptr )
      ((void (__fastcall *)(GameBarWatchDog *, __int64))Myptr->~GameBarWatchDog)(Myptr, 1LL);
    p_gameBarWatchdog->_Myptr = v3;
LABEL_9:
    if ( v4 )
      ((void (__fastcall *)(GameBarWatchDog *, __int64))v4->~GameBarWatchDog)(v4, 1LL);
  }
  if ( p_gameBarWatchdog->_Myptr )
  {
    if ( this != (BroadcastDVRComponent *)-136LL )
      p_gameBarWatchdog->_Myptr->_watchdogCallback = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC64u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
