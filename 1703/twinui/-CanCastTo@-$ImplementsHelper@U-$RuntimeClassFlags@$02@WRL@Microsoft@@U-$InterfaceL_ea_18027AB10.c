/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18027AB10
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027C5B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveRawInputMouseNotificatio_ea_18027C5B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // r10
  unsigned int v8; // edx

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309);
  v8 = 0;
  if ( IsEqualGUID )
  {
    *v5 = v7;
    return 0LL;
  }
  else
  {
    if ( *v6 == 56
      && v6[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v6[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v6[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v5 = v7 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
