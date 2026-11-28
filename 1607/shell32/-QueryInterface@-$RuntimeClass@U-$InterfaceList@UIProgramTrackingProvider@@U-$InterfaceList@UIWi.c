/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIProgramTrackingProvider@@U?$InterfaceList@UIWindowsPushNotificationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180097AD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIProgramTrackingProvider@@U?$InterfaceList@UIWindowsPushNotificationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C32A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIProgramTrackingProvider@@U-$Inter_ea_1801C32A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProgramTrackingProvider,Microsoft::WRL::Details::InterfaceList<IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (*v10)(void); // rax
  __int64 v12; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v10 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_2403566d_e199_488d_a4ff_13e8c7be9c35) )
    {
      *(_QWORD *)v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_7eaa7489_d426_47c2_9c60_c51634b752b4) )
        return (unsigned int)-2147467262;
      *(_QWORD *)v8 = v12 + 8;
    }
    v10 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
  }
  v10();
  return v3;
}
