/*
 * XREFs of ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x1803F6DF8
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x1803F76CC (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_GCWakeFlyoutController@@IEAAPEAXI@Z @ 0x1803F6D28 (--_GCWakeFlyoutController@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CWakeFlyoutController::Attach(
        struct DirectUI::Element *a1,
        struct IWakeUI *a2,
        struct IWakeUIEvents *a3)
{
  struct DirectUI::IElementListener *v6; // rbx
  int v7; // edi

  v6 = (struct DirectUI::IElementListener *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CWakeFlyoutController::`vftable';
    *((_QWORD *)v6 + 1) = a2;
    if ( a2 )
      (*(void (__fastcall **)(struct IWakeUI *))(*(_QWORD *)a2 + 8LL))(a2);
    *((_QWORD *)v6 + 2) = a3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = DirectUI::Element::AddListener(a1, v6);
    if ( v7 < 0 )
      CWakeFlyoutController::`scalar deleting destructor'(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
