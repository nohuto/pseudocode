/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800D2578
 * Callers:
 *     RefreshPackageInfo @ 0x1800D0810 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

signed int ARI::Globals::UpdateLoaderAlternatePath(void)
{
  int updated; // eax
  signed int result; // eax

  if ( (NtCurrentPeb()->BitField & 0x10) == 0 )
    return 0;
  updated = LdrUpdatePackageSearchPath((PWSTR)(*((_QWORD *)ARI::Globals::ppg + 3) + 8LL));
  if ( updated >= 0 )
    return 0;
  result = RtlNtStatusToDosError(updated);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
