/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x180139CA0
 * Callers:
 *     CAutoComplete_CreateInstance @ 0x180136900 (CAutoComplete_CreateInstance.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801375DC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801394BC (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1801396E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x18017BA80 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x18017BA90 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x18017BAA0 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x18017BAB0 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDA@EAAKXZ @ 0x18017BAC0 (-Release@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1801398C4 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1);
  return v1;
}
