/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     WfpIndicateSendControl @ 0x1C0052B94 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0138C24 (NlShimFillFwEdgeInfo.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C007DEE4 (IppInspectQueryRealNextHopInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AC73C (IN6_IS_ADDR_ISATAP.c)
 *     WfpQueryRealNextHopInterface @ 0x1C0187C2C (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall WfpQueryOutgoingPhysicalInterfaceForTunnel(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6)
{
  _WORD *v7; // r11
  int v9; // r8d
  int v10; // r10d
  PVOID *v11; // rdi
  int RealNextHopInterface; // eax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = a3;
  if ( a2 )
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  else
    v9 = 0;
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL);
  if ( !v7 )
    v7 = **(_WORD ***)(a2 + 16);
  v11 = a5;
  if ( (unsigned int)(v10 - 13) > 1 )
  {
    if ( v10 != 11 )
      return 3221225474LL;
LABEL_10:
    if ( *v7 == in6addr_6to4prefix.u.Word[0] )
      goto LABEL_14;
    goto LABEL_11;
  }
  if ( v10 == 11 )
    goto LABEL_10;
LABEL_11:
  if ( v10 != 13 || !IN6_IS_ADDR_ISATAP((__int64)v7) || !a2 )
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
LABEL_14:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v10, (_DWORD)v7, v9, (_DWORD)v11, (__int64)&v14);
  if ( RealNextHopInterface == -1073741275 )
  {
    if ( a2 )
      return 3221225506LL;
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  }
  if ( RealNextHopInterface )
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  if ( v14 )
  {
    IppDereferenceInterface(*v11);
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  }
  return 0LL;
}
