/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C0093840
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppReconnectAddresses @ 0x1C00935D4 (IppReconnectAddresses.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // ecx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) != 24 && *(_DWORD *)(a1 + 536) == 1 )
  {
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v3 = v2 + *(_DWORD *)(a1 + 540);
    if ( !v3 )
      v3 = 1;
    *(_DWORD *)(a1 + 544) = v3;
    IppTimerUpdateNextExpirationTick(v2, v3);
  }
}
