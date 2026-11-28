/*
 * XREFs of _IsPCRefreshAvailable @ 0x18019DFC0
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     _IsWorkStationSKU @ 0x18019E0DC (_IsWorkStationSKU.c)
 */

char __fastcall IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  unsigned __int8 IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( (RtlNtStatusToDosError(v0) || !IsPortable) && IsWorkStationSKU() )
    return 1;
  return v1;
}
