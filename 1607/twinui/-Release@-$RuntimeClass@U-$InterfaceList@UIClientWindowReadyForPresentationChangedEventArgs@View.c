/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3610
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F3260 (-Run@-$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801ED8E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIClientWindowReadyForPresentationChangedE_ea_1801ED8E0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801ED8F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIClientWindowReadyForPresentationChangedE_ea_1801ED8F0.c)
 * Callees:
 *     ??_EClientWindowReadyForPresentationEventArgs@@UEAAPEAXI@Z @ 0x1800DD330 (--_EClientWindowReadyForPresentationEventArgs@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        ClientWindowReadyForPresentationEventArgs *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  ClientWindowReadyForPresentationEventArgs *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt
  ClientWindowReadyForPresentationEventArgs *(__fastcall *v6)(ClientWindowReadyForPresentationEventArgs *, char); // rax

  v2 = *((_QWORD *)this + 6);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
    {
      v6 = *(ClientWindowReadyForPresentationEventArgs *(__fastcall **)(ClientWindowReadyForPresentationEventArgs *, char))(*(_QWORD *)v3 + 56LL);
      if ( v6 == ClientWindowReadyForPresentationEventArgs::`vector deleting destructor' )
        ClientWindowReadyForPresentationEventArgs::`vector deleting destructor'(v3, 1);
      else
        v6(v3, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
