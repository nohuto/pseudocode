/*
 * XREFs of ?SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z @ 0x180545180
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180544EC0 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 */

__int64 __fastcall CMenuBand::SetToolbar(CMenuBand *this, struct IUnknownVtbl *a2, int a3)
{
  unsigned int v6; // ebx
  struct IUnknown *v7; // rax

  v6 = -2147024882;
  v7 = (struct IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x90);
  if ( v7 )
  {
    v7[5].lpVtbl = 0LL;
    LODWORD(v7[15].lpVtbl) |= 0x2000u;
    LODWORD(v7[7].lpVtbl) = -1;
    HIDWORD(v7[7].lpVtbl) = -1;
    HIDWORD(v7[9].lpVtbl) = -1;
    v7->lpVtbl = (struct IUnknownVtbl *)&CToolbarMenu::`vftable'{for `IWinEventHandler'};
    v7[1].lpVtbl = (struct IUnknownVtbl *)&CToolbarMenu::`vftable'{for `IObjectWithSite'};
    v7[3].lpVtbl = 0LL;
    LODWORD(v7[6].lpVtbl) = 0;
    v7[16].lpVtbl = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    return (unsigned int)CMenuBand::SetMenuToolbar(this, v7, a3);
  return v6;
}
