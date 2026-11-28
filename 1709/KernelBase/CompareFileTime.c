/*
 * XREFs of CompareFileTime @ 0x180065F70
 * Callers:
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800CD550 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CDE1C (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800CE0E0 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 * Callees:
 *     <none>
 */

LONG __stdcall CompareFileTime(const FILETIME *lpFileTime1, const FILETIME *lpFileTime2)
{
  if ( *(_QWORD *)lpFileTime1 < *(_QWORD *)lpFileTime2 )
    return -1;
  else
    return *(_QWORD *)lpFileTime1 > *(_QWORD *)lpFileTime2;
}
