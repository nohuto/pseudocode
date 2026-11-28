/*
 * XREFs of ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x18048AA30
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x18048B3EC (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWakeFlyoutController@@IEAA@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x18048A6B0 (--0CWakeFlyoutController@@IEAA@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ??_GCWakeFlyoutController@@IEAAPEAXI@Z @ 0x18048A8BC (--_GCWakeFlyoutController@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CWakeFlyoutController::Attach(
        struct DirectUI::Element *a1,
        struct IWakeUI *a2,
        struct IWakeUIEvents *a3)
{
  CWakeFlyoutController *v6; // rax
  CWakeFlyoutController *v7; // rbx
  int v8; // edi

  v6 = (CWakeFlyoutController *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CWakeFlyoutController::CWakeFlyoutController(v6, a2, a3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = DirectUI::Element::AddListener(a1, v7);
    if ( v8 < 0 )
      CWakeFlyoutController::`scalar deleting destructor'(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
