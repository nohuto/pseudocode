/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x1C013C6C4
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013C3D4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C0116DF0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C0141860 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C0141CA0 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C015F7F0 (IppInspectLookupNlClientFlags.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  char v4; // bp
  bool v5; // r14
  int v6; // esi
  __int64 v7; // r8
  char v8; // al
  __int64 v9; // r8
  int v10; // edx
  int v12; // [rsp+A0h] [rbp+8h]
  __int64 v13; // [rsp+A8h] [rbp+10h] BYREF

  v2 = WfpAleAcquireStackEndpoint(*(PKSPIN_LOCK *)(a1 + 88));
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    v4 = (*(_BYTE *)(v3 + 32) & 0x10) != 0;
    v5 = (*(_BYTE *)(v3 + 36) & 0x10) != 0;
    v6 = WfpAleLookupNlSessionState(*(_DWORD *)(a1 + 48) != 0 ? 23 : 2, v3, &v13);
    if ( v6 >= 0 )
    {
      LOBYTE(v7) = v4;
      v8 = IppInspectLookupNlClientFlags(*(unsigned int *)(a1 + 48), *(unsigned int *)(a1 + 96), v7);
      if ( v5 )
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 480LL);
      else
        v9 = 0LL;
      v10 = a1 + 52;
      LOBYTE(v10) = v8;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v10,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v13,
        v9,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 88),
        *(_DWORD *)(a1 + 80),
        v4,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( v2 != -1 )
      InetInspectDereferenceEndpoint(v2, v12);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v6;
}
