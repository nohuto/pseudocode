/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F4210
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F1880 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F3C50 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800F40B8 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     CAutoComplete_CreateInstance @ 0x1800F49B0 (CAutoComplete_CreateInstance.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x180118290 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x1801182A0 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x1801182B0 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x1801182C0 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDA@EAAKXZ @ 0x1801182D0 (-Release@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800F42F8 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1u);
  return v1;
}
