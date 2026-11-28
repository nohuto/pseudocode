/*
 * XREFs of ??$MakeAndInitialize@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18042B0AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B7A0 (-CreateInstance@-$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@I.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18042B164 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@VNil.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,IUnknown>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v2; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rbx
  const _GUID *v4; // rcx
  unsigned int v5; // edi

  *ppvObject = 0LL;
  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x10uLL, &std::nothrow);
  v3 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    v3->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::`vftable';
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = v3;
      v3->AddRef(v3);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v4, &GUID_53e31837_6600_4a81_9395_75cffe746f94) )
    {
      *ppvObject = v3;
      v5 = 0;
      v3->AddRef(v3);
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
