/*
 * XREFs of ?Release@CMenuSite@@UEAAKXZ @ 0x18053CA00
 * Callers:
 *     ?Release@CMenuSite@@W7EAAKXZ @ 0x180184310 (-Release@CMenuSite@@W7EAAKXZ.c)
 *     ?Release@CMenuSite@@WBA@EAAKXZ @ 0x180184320 (-Release@CMenuSite@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WBI@EAAKXZ @ 0x180184330 (-Release@CMenuSite@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCA@EAAKXZ @ 0x180184340 (-Release@CMenuSite@@WCA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCI@EAAKXZ @ 0x180184350 (-Release@CMenuSite@@WCI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDA@EAAKXZ @ 0x180184360 (-Release@CMenuSite@@WDA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDI@EAAKXZ @ 0x180184370 (-Release@CMenuSite@@WDI@EAAKXZ.c)
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18053CA30 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18053CDE0 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     CMenuBandSite_CreateInstance @ 0x18053CF90 (CMenuBandSite_CreateInstance.c)
 * Callees:
 *     ??_GCMenuSite@@MEAAPEAXI@Z @ 0x18053C5A0 (--_GCMenuSite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuSite::Release(CMenuSite *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 28);
  if ( (int)result <= 0 )
  {
    CMenuSite::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
