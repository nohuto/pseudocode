/*
 * XREFs of CheckTokenCapability @ 0x180061A70
 * Callers:
 *     CreateFileMappingFromApp @ 0x18005C930 (CreateFileMappingFromApp.c)
 *     MapViewOfFileFromApp @ 0x18005CC20 (MapViewOfFileFromApp.c)
 *     VirtualProtectFromApp @ 0x1800D8840 (VirtualProtectFromApp.c)
 *     OpenFileMappingFromApp @ 0x1800DCBB0 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
