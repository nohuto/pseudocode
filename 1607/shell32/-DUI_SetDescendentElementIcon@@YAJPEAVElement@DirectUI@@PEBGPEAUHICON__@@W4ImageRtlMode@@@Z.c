/*
 * XREFs of ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180086140
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180086194 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementIcon(DirectUI::Element *a1, __int64 a2, HICON a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v5 = StrToID(L"ActionButtonIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
    return DUI_SetElementIcon(Descendent, a3, 1LL);
  DestroyIcon(a3);
  return 2147500037LL;
}
