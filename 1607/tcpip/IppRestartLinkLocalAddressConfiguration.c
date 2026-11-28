/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C00AEDE4
 * Callers:
 *     IppReconnectAddresses @ 0x1C00ADE4C (IppReconnectAddresses.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 * Callees:
 *     <none>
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
