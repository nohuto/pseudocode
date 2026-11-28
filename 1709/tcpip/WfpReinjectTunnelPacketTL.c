/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x1C0144A70
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0143BB4 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0144744 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C014B5E0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C014BAC0 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C016ED20 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C016EEC0 (IppInspectLookupNlClientFlags.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  int v5; // r14d
  char v6; // si
  int v7; // ebp
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // r8
  int v11; // edx
  int v13; // [rsp+A0h] [rbp+8h]
  __int64 v14; // [rsp+A8h] [rbp+10h] BYREF

  v3 = WfpAleAcquireStackEndpoint(*(PKSPIN_LOCK *)(a1 + 88));
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = *(_DWORD *)(v4 + 36) & 0x10;
    v6 = (*(_DWORD *)(v4 + 32) & 0x10) != 0;
    LOWORD(v2) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v2, v4, &v14);
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = v6;
      v9 = IppInspectLookupNlClientFlags(*(unsigned int *)(a1 + 48), *(unsigned int *)(a1 + 96), v8);
      if ( v5 )
        v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 480LL);
      else
        v10 = 0LL;
      v11 = a1 + 52;
      LOBYTE(v11) = v9;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v11,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v14,
        v10,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 88),
        *(_DWORD *)(a1 + 80),
        v6,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( v3 != -1 )
      InetInspectDereferenceEndpoint(v3, v13);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
