/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180239C14
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180239EA0 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x180239D0C (--0BadgeWindow@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023AEA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x18023AEEC (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow> **result)
{
  BadgeWindow *v2; // rax
  int v3; // edi
  BadgeWindow *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow> *v5; // rbx
  const _GUID *v6; // rcx

  *result = 0LL;
  v2 = (BadgeWindow *)operator new(0x90uLL, &std::nothrow);
  if ( v2 )
  {
    BadgeWindow::BadgeWindow(v2);
    v5 = v4;
    v3 = BadgeWindow::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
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
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
