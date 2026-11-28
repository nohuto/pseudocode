/*
 * XREFs of ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800050EC
 * Callers:
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180005064 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B707C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     CompareFileTime @ 0x18005C790 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidOverride(FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1) )
    return CompareFileTime(lpFileTime1, &StateFileTime::ReservedEnd) != 0;
  return v2;
}
