/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18023E834
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F680 (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x18023F35C (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B6770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(
        IBadgeWindowPositionCache **result)
{
  BadgeWindowPositionCache *v2; // rax
  unsigned int v3; // edi
  IBadgeWindowPositionCache *v4; // rax
  IBadgeWindowPositionCache *v5; // rbx
  const _GUID *v6; // rcx

  *result = 0LL;
  v2 = (BadgeWindowPositionCache *)operator new(0x90uLL, &std::nothrow);
  if ( v2 )
  {
    BadgeWindowPositionCache::BadgeWindowPositionCache(v2);
    v5 = v4;
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_6aabce8f_833f_45eb_9899_9319e844b69e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v5;
      v5->AddRef(v5);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v6, v6) )
    {
      *result = v5;
      v3 = 0;
      v5->AddRef(v5);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine> *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
