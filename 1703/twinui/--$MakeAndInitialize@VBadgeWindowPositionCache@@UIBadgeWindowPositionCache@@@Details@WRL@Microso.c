/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18025B9A4
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C7C0 (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036E70 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x18025C49C (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache>(
        IBadgeWindowPositionCache **ppvObject)
{
  IBadgeWindowPositionCache *v2; // rbx
  BadgeWindowPositionCache *v3; // rax
  IBadgeWindowPositionCache *v4; // rax
  const _GUID *v5; // rcx
  unsigned int v6; // edi

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (BadgeWindowPositionCache *)operator new(0x90uLL, &std::nothrow);
  if ( v3 )
  {
    BadgeWindowPositionCache::BadgeWindowPositionCache(v3);
    v2 = v4;
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_6aabce8f_833f_45eb_9899_9319e844b69e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = v2;
      v2->AddRef(v2);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *ppvObject = v2;
      v6 = 0;
      v2->AddRef(v2);
    }
    else
    {
      v6 = -2147467262;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v2);
  return v6;
}
