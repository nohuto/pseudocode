/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C003D700
 * Callers:
 *     ExpressProcessNewPort @ 0x1C003D5C8 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003B1E8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C0046994 (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C0046BEC (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessAriCapability @ 0x1C00508FC (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C005097C (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00509F0 (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = ExpressSaveExtendedPortCapabilityPointers(a1);
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    if ( *(_WORD *)(a1 + 112) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1456) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 552);
        if ( (*(_BYTE *)(a1 + 588) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 196) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 226) )
      ExpressProcessSriovCapability(a1);
    return 0LL;
  }
  return result;
}
