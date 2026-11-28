/*
 * XREFs of ??$MakeAndInitialize@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18050696C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180507090 (-CreateInstance@-$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@I.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,IUnknown>(
        _QWORD *a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const GUID *v6; // rcx
  unsigned int v7; // edi
  volatile int *v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v1 = 0LL;
  v11 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    v10 = 0LL;
    *(_QWORD *)v4 = &Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::`vftable';
    *a1 = 0LL;
    v1 = (__int64)v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_53e31837_6600_4a81_9395_75cffe746f94) )
    {
      *a1 = v4;
      v7 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    }
    else
    {
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v1,
      v8);
  return v7;
}
