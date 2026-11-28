/*
 * XREFs of ?Release@?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ @ 0x180175590
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180175510 (--_G-$CTaskWrapper@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BDE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObjectArray@@U-$InterfaceList@VFtmBase@WRL@Microsoft@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRefCountedObject<APP_NOTIFICATION_DATA>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi
  _QWORD *v3; // rcx
  void (*v4)(void); // rax
  __int64 v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v2 && a1 )
  {
    operator delete[](*(void **)(a1 + 8));
    v3 = *(_QWORD **)(a1 + 32);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 32) = 0LL;
      v4 = *(void (**)(void))(*v3 + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v3,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v4();
    }
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 24) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    operator delete((void *)a1);
  }
  return v2;
}
