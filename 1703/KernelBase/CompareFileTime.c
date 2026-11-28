/*
 * XREFs of CompareFileTime @ 0x18005E9C0
 * Callers:
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18005E964 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800C8C4C (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 * Callees:
 *     <none>
 */

LONG __stdcall CompareFileTime(const FILETIME *lpFileTime1, const FILETIME *lpFileTime2)
{
  if ( *(_QWORD *)lpFileTime1 >= *(_QWORD *)lpFileTime2 )
    return *(_QWORD *)lpFileTime1 > *(_QWORD *)lpFileTime2;
  else
    return -1;
}
