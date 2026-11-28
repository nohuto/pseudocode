/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180256C54
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180256EE0 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x180256D48 (--0BadgeWindow@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180257EE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x180257F34 (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rbx
  BadgeWindow *v3; // rax
  int v4; // edi
  BadgeWindow *v5; // rax
  const _GUID *v6; // rcx

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (BadgeWindow *)operator new(0x90uLL, &std::nothrow);
  if ( v3 )
  {
    BadgeWindow::BadgeWindow(v3);
    v2 = v5;
    v4 = BadgeWindow::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvObject = v2;
        v2->AddRef(v2);
        v4 = 0;
      }
      else if ( InlineIsEqualGUID(v6, v6) )
      {
        *ppvObject = v2;
        v4 = 0;
        v2->AddRef(v2);
      }
      else
      {
        v4 = -2147467262;
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
  return (unsigned int)v4;
}
