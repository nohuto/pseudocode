/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C008F40C
 * Callers:
 *     IppReconnectAddresses @ 0x1C0085E84 (IppReconnectAddresses.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 * Callees:
 *     <none>
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // ecx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) != 24 && *(_DWORD *)(a1 + 528) == 1 )
  {
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v3 = v2 + *(_DWORD *)(a1 + 532);
    if ( !v3 )
      v3 = 1;
    *(_DWORD *)(a1 + 536) = v3;
    IppTimerUpdateNextExpirationTick(v2, v3);
  }
}
