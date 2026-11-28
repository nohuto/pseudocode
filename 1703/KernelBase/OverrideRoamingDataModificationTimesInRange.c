/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x1800C7C10
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  unsigned int v4; // edi
  int fixed; // ebx

  v4 = 1;
  if ( !a1 )
  {
    fixed = 6;
LABEL_9:
    v4 = 0;
    Logging::LogApiSetError(L"OverrideRoamingDataModificationTimesInRange", fixed);
    goto LABEL_10;
  }
  if ( a2 && a3 && a4 )
    fixed = RoamingTimestampFixer::FixRoamingTimestamps(a1, a2, a3, a4);
  else
    fixed = 87;
  if ( fixed )
    goto LABEL_9;
LABEL_10:
  RtlSetLastWin32Error(fixed);
  return v4;
}
