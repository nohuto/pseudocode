/*
 * XREFs of ??$MakeAndInitialize@VLowDiskNotificationActivationCallback@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801FFB94
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180200850 (-CreateInstance@-$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027440 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LowDiskNotificationActivationCallback,IUnknown>(
        __int64 *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  const GUID *v5; // rcx
  volatile int *v6; // rdx
  unsigned int v7; // edi

  *a1 = 0LL;
  v2 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = &LowDiskNotificationActivationCallback::`vftable';
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_53e31837_6600_4a81_9395_75cffe746f94) )
    {
      *a1 = v3;
      v7 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
