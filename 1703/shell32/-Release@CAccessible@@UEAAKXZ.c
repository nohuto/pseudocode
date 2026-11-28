/*
 * XREFs of ?Release@CAccessible@@UEAAKXZ @ 0x18049F970
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DF60 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CAccessible@@W7EAAKXZ @ 0x18011EC80 (-Release@CAccessible@@W7EAAKXZ.c)
 *     ?Release@CAccessible@@WBA@EAAKXZ @ 0x18011EC90 (-Release@CAccessible@@WBA@EAAKXZ.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180197240 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x18049FAD4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A24C0 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCAccessible@@UEAAPEAXI@Z @ 0x18049F320 (--_GCAccessible@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessible::Release(CAccessible *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CAccessible::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
