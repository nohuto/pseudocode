/*
 * XREFs of _IsPCRefreshAvailable @ 0x180284280
 * Callers:
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180283DA0 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     _IsWorkStationSKU @ 0x1802843A8 (_IsWorkStationSKU.c)
 */

char IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  BOOLEAN IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( RtlNtStatusToDosError(v0) || !IsPortable )
  {
    if ( (unsigned __int8)IsWorkStationSKU() )
      return 1;
  }
  return v1;
}
