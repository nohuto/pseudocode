/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1C013DA84
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1C013DA74 (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013CB50 (WfpRaiseIrqlToDispatchLevel.c)
 *     IppInspectForwardedPacket @ 0x1C01404C8 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1C015D1D0 (IppInspectInjectForward.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  char v5; // r14
  int v6; // eax
  KIRQL v7; // si
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v13; // [rsp+38h] [rbp-9h] BYREF
  int v14; // [rsp+40h] [rbp-1h]
  char v15; // [rsp+44h] [rbp+3h]
  __int64 v16; // [rsp+48h] [rbp+7h]
  int v17; // [rsp+50h] [rbp+Fh]
  char v18; // [rsp+54h] [rbp+13h]
  __int64 v19; // [rsp+58h] [rbp+17h]
  __int64 v20; // [rsp+60h] [rbp+1Fh]
  int v21; // [rsp+68h] [rbp+27h]
  __int64 v22; // [rsp+70h] [rbp+2Fh]
  __int64 v23; // [rsp+78h] [rbp+37h]
  __int16 v24; // [rsp+80h] [rbp+3Fh]
  __int64 v25; // [rsp+88h] [rbp+47h]

  v4 = 0;
  v13 = a1[17];
  v5 = 0;
  v6 = *((_DWORD *)a1 + 36);
  v7 = 0;
  v25 = 0LL;
  v14 = v6;
  v15 = *((_BYTE *)a1 + 164);
  v16 = a1[19];
  v17 = *((_DWORD *)a1 + 40);
  v18 = *((_BYTE *)a1 + 165);
  v19 = (__int64)a1 + 166;
  v20 = (__int64)a1 + 52;
  v21 = *((_DWORD *)a1 + 46);
  v22 = *a1;
  v23 = a1[9];
  v24 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v7 = WfpRaiseIrqlToDispatchLevel();
    v5 = 1;
  }
  v9 = IppInspectForwardedPacket(*((unsigned int *)a1 + 12), &v13, a3, a4);
  if ( v9 )
  {
    if ( v9 != 3 )
      v4 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v11) = 1;
    IppInspectInjectForward(*((_DWORD *)a1 + 12), *((_DWORD *)a1 + 20), *(_DWORD *)(a1[19] + 8), v11, a1[9]);
    a1[9] = 0LL;
  }
  if ( v5 )
    WfpLowerIrqlFromDispatchLevel(v7);
  return v4;
}
