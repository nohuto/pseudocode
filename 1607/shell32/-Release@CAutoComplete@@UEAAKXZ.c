/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x18014A290
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180147D28 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180149ADC (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x180149F30 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     CAutoComplete_CreateInstance @ 0x18014A960 (CAutoComplete_CreateInstance.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x1801B92E0 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x1801B92F0 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x1801B9300 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x1801B9310 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDA@EAAKXZ @ 0x1801B9320 (-Release@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18014A24C (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1);
  return v1;
}
