/*
 * XREFs of CheckTokenCapability @ 0x1800663A0
 * Callers:
 *     MapViewOfFileFromApp @ 0x180021D20 (MapViewOfFileFromApp.c)
 *     CreateFileMappingFromApp @ 0x18007BB90 (CreateFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x1800E1D90 (VirtualProtectFromApp.c)
 *     OpenFileMappingFromApp @ 0x1800E5940 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  NTSTATUS v4; // eax
  BOOL result; // eax
  NTSTATUS v6; // ecx
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  if ( !CapabilitySidToCheck || !HasCapability )
  {
    v6 = -1073741811;
    goto LABEL_9;
  }
  *HasCapability = 0;
  v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
  if ( v4 < 0 )
  {
    v6 = v4;
LABEL_9:
    BaseSetLastNTError(v6);
    return 0;
  }
  result = 1;
  if ( HasCapabilitya )
    *HasCapability = 1;
  return result;
}
