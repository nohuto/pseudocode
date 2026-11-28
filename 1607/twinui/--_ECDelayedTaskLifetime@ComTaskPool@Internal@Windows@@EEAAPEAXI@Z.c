/*
 * XREFs of ??_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800C0740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CDelayedTaskLifetime *__fastcall Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CDelayedTaskLifetime *this,
        char a2)
{
  __int64 v2; // rdi
  void *v5; // rdx
  SizeConversionViewInfo *v6; // rcx
  void (*v7)(void); // rax

  v2 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vftable';
  if ( v2 )
  {
    v5 = (void *)_InterlockedExchange64((volatile __int64 *)(v2 + 16), 0LL);
    if ( v5 )
    {
      if ( DeleteTimerQueueTimer(0LL, v5, 0LL) )
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(v2 + 32));
    }
  }
  v6 = (SizeConversionViewInfo *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      v7();
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
