/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1C013C560
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013C3D4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013B750 (WfpRaiseIrqlToDispatchLevel.c)
 *     IppInspectForwardedPacket @ 0x1C013F1C0 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1C0165800 (IppInspectInjectForward.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 *a1)
{
  unsigned int v1; // edi
  char v2; // si
  int v3; // eax
  KIRQL v4; // r14
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r9d
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-9h] BYREF
  int v12; // [rsp+40h] [rbp-1h]
  char v13; // [rsp+44h] [rbp+3h]
  __int64 v14; // [rsp+48h] [rbp+7h]
  int v15; // [rsp+50h] [rbp+Fh]
  char v16; // [rsp+54h] [rbp+13h]
  __int64 v17; // [rsp+58h] [rbp+17h]
  __int64 v18; // [rsp+60h] [rbp+1Fh]
  int v19; // [rsp+68h] [rbp+27h]
  __int64 v20; // [rsp+70h] [rbp+2Fh]
  __int64 v21; // [rsp+78h] [rbp+37h]
  __int16 v22; // [rsp+80h] [rbp+3Fh]
  __int64 v23; // [rsp+88h] [rbp+47h]

  v1 = 0;
  v11 = a1[17];
  v2 = 0;
  v3 = *((_DWORD *)a1 + 36);
  v4 = 0;
  v23 = 0LL;
  v12 = v3;
  v13 = *((_BYTE *)a1 + 164);
  v14 = a1[19];
  v15 = *((_DWORD *)a1 + 40);
  v16 = *((_BYTE *)a1 + 165);
  v17 = (__int64)a1 + 166;
  v18 = (__int64)a1 + 52;
  v19 = *((_DWORD *)a1 + 46);
  v20 = *a1;
  v21 = a1[9];
  v22 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = WfpRaiseIrqlToDispatchLevel();
    v2 = 1;
  }
  v6 = IppInspectForwardedPacket(*((unsigned int *)a1 + 12), &v11);
  if ( v6 )
  {
    if ( v6 != 3 )
      v1 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v8) = 1;
    IppInspectInjectForward(*((_DWORD *)a1 + 12), *((_DWORD *)a1 + 20), *(_DWORD *)(a1[19] + 8), v8, a1[9]);
    a1[9] = 0LL;
  }
  if ( v2 )
  {
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 || *v9 == 5 )
        *v9 = 0;
    }
    KeLowerIrql(v4);
  }
  return v1;
}
