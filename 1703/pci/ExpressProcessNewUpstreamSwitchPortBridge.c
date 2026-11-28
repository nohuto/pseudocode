/*
 * XREFs of ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C004E19C
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C003B130 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ExpressSwitchUpdateLinkLatency @ 0x1C004B600 (ExpressSwitchUpdateLinkLatency.c)
 */

__int64 __fastcall ExpressProcessNewUpstreamSwitchPortBridge(_QWORD *a1)
{
  _BYTE *PoolWithTag; // rax
  _BYTE *v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rsi

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x20uLL);
  *(_QWORD *)v3 = a1;
  v5 = a1[1];
  a1[157] = v3;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 56LL) + 96LL) + 672LL);
  a1[3] = v6;
  a1[2] = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)v6 == 4 )
    a1[156] = v6;
  else
    a1[156] = *(_QWORD *)(v6 + 1352);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  if ( (*(_WORD *)(v6 + 72) & 0x100) == 0 )
    v3[28] = 1;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  ExpressSwitchUpdateLinkLatency(v3);
  return 0LL;
}
