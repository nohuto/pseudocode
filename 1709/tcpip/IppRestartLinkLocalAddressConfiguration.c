/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C001229C
 * Callers:
 *     IppReconnectAddresses @ 0x1C0015DE4 (IppReconnectAddresses.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned int v4; // ecx

  result = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(result + 20) != 24 && *(_DWORD *)(a1 + 536) == 1 )
  {
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v4 = v3 + *(_DWORD *)(a1 + 540);
    if ( !v4 )
      v4 = 1;
    *(_DWORD *)(a1 + 544) = v4;
    return IppTimerUpdateNextExpirationTick((unsigned int)v3, v4);
  }
  return result;
}
