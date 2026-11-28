/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DD190
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800823E0 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180091E20 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ??_EClientWindowReadyForPresentationEventArgs@@UEAAPEAXI@Z @ 0x1800DD330 (--_EClientWindowReadyForPresentationEventArgs@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  volatile signed __int64 *v2; // r10
  char v3; // di
  signed __int64 v5; // rax
  unsigned int v6; // ecx
  signed __int64 v7; // rtt
  void *(__fastcall *v8)(ClientWindowReadyForPresentationEventArgs *__hidden, unsigned int); // rax
  __int64 v9; // rcx

  v2 = *(volatile signed __int64 **)(a1 + 32);
  v3 = (char)a2;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *((_QWORD *)v2 + 6);
    while ( v5 >= 0 )
    {
      if ( (_DWORD)v5 == 0x7FFFFFFF )
        goto LABEL_14;
      v6 = v5 - 1;
      v7 = v5;
      v5 = _InterlockedCompareExchange64(v2 + 6, v5 - 1, v5);
      if ( v7 == v5 )
        goto LABEL_8;
    }
    v6 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
LABEL_8:
    if ( !v6 )
    {
      v8 = *(void *(__fastcall **)(ClientWindowReadyForPresentationEventArgs *__hidden, unsigned int))(*v2 + 56);
      if ( v8 == ClientWindowReadyForPresentationEventArgs::`vector deleting destructor' )
        ClientWindowReadyForPresentationEventArgs::`vector deleting destructor'(
          (ClientWindowReadyForPresentationEventArgs *)v2,
          1u);
      else
        v8((ClientWindowReadyForPresentationEventArgs *)v2, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_14:
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
