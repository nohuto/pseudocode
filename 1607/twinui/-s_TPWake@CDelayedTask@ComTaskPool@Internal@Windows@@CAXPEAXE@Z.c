/*
 * XREFs of ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x1800C07E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C0B68 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake(volatile __int64 *a1)
{
  void *v2; // rdx
  SizeConversionViewInfo *v3; // rcx
  void (*v4)(void); // rax
  __int64 (__fastcall *v5)(SizeConversionViewInfo *); // rax

  if ( a1 )
    (*(void (__fastcall **)(volatile __int64 *))(*a1 + 8))(a1);
  v2 = (void *)_InterlockedExchange64(a1 + 2, 0LL);
  if ( v2 )
    DeleteTimerQueueTimer(0LL, v2, 0LL);
  Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(*((struct Windows::Internal::ComTaskPool::TaskData **)a1 + 3));
  *((_QWORD *)a1 + 3) = 0LL;
  v3 = (SizeConversionViewInfo *)*((_QWORD *)a1 + 4);
  if ( v3 )
  {
    *((_QWORD *)a1 + 4) = 0LL;
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v4();
  }
  v5 = *(__int64 (__fastcall **)(SizeConversionViewInfo *))(*a1 + 16);
  if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((SizeConversionViewInfo *)a1);
  else
    v5((SizeConversionViewInfo *)a1);
}
