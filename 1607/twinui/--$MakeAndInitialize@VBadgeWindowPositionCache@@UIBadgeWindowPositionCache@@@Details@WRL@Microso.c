/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18035867C
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803594A8 (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068050 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x180359168 (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache>(
        BadgeWindowPositionCache **a1)
{
  BadgeWindowPositionCache *v2; // rbx
  void *v3; // rax
  const GUID *v4; // rcx
  unsigned int v5; // edi
  volatile int *v6; // rdx
  void *v8; // [rsp+50h] [rbp+8h] BYREF
  BadgeWindowPositionCache *v9; // [rsp+58h] [rbp+10h]
  void *v10; // [rsp+60h] [rbp+18h]
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v10 = v3;
  if ( v3 )
  {
    v11 = v3;
    v2 = BadgeWindowPositionCache::BadgeWindowPositionCache((BadgeWindowPositionCache *)v3);
    v9 = v2;
    v8 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_6aabce8f_833f_45eb_9899_9319e844b69e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v2 + 8LL))(v2);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v4, v4) )
    {
      *a1 = v2;
      v5 = 0;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v5 = -2147467262;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v6);
  return v5;
}
