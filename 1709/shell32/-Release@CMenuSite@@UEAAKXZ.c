/*
 * XREFs of ?Release@CMenuSite@@UEAAKXZ @ 0x180494B50
 * Callers:
 *     ?Release@CMenuSite@@W7EAAKXZ @ 0x18011EC20 (-Release@CMenuSite@@W7EAAKXZ.c)
 *     ?Release@CMenuSite@@WBA@EAAKXZ @ 0x18011EC30 (-Release@CMenuSite@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WBI@EAAKXZ @ 0x18011EC40 (-Release@CMenuSite@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCA@EAAKXZ @ 0x18011EC50 (-Release@CMenuSite@@WCA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCI@EAAKXZ @ 0x18011EC60 (-Release@CMenuSite@@WCI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDA@EAAKXZ @ 0x18011EC70 (-Release@CMenuSite@@WDA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDI@EAAKXZ @ 0x18011EC80 (-Release@CMenuSite@@WDI@EAAKXZ.c)
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x180494B70 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494EC0 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     CMenuBandSite_CreateInstance @ 0x180495030 (CMenuBandSite_CreateInstance.c)
 * Callees:
 *     ??_GCMenuSite@@MEAAPEAXI@Z @ 0x180494890 (--_GCMenuSite@@MEAAPEAXI@Z.c)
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
