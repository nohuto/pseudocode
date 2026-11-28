/*
 * XREFs of ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x180528710
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180523160 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x180525A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_TBIndexToDPAIndex(HWND *this, int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( CMenuSFToolbar::_IsBelowNSSeparator(this, a2) )
    --v2;
  return v2;
}
