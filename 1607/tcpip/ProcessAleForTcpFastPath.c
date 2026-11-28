/*
 * XREFs of ProcessAleForTcpFastPath @ 0x1C01399C4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     InetInspectReceiveDatagram @ 0x1C0030710 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C013BD94 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpGetEpochContext @ 0x1C013C430 (WfpGetEpochContext.c)
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int *a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        unsigned int **a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rdi
  int v22; // r10d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v29; // [rsp+70h] [rbp-58h]

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v24 = 0;
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0, (__int64)&a15);
      v25 = a15;
      if ( a19 )
        *a19 = a15;
      LODWORD(v29) = a13;
      v26 = TlShimOptionalReauthorizeConnection(
              a1,
              a3,
              a1,
              a17,
              v25,
              6,
              a6,
              a7,
              0LL,
              a4,
              (__int64)a5,
              a14,
              v19,
              a12,
              v29,
              a8 == 0);
      v22 = a2;
      v24 = v26;
    }
  }
  else
  {
    v24 = 1;
  }
  if ( a9 )
  {
    if ( a8 )
    {
      v27 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6, a6, a7, v19, v24, a1);
    }
    else
    {
      if ( v24 != 1 )
        goto LABEL_14;
      v27 = IpSecTlPacketsInProcessing(v22, a4, a5, 6, a6, a7, a1, a18, v19);
    }
    v24 = v27;
  }
LABEL_14:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( a1 && v24 == 1 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
  return v24;
}
