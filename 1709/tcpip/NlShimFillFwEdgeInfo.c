/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x1C0149974
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C014A680 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C014B2E0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     NlShimGetFwPhysicalArrivalIfInfo @ 0x1C0149C8C (NlShimGetFwPhysicalArrivalIfInfo.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall NlShimFillFwEdgeInfo(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)NlShimGetFwPhysicalArrivalIfInfo(a1[8], *a1, a2 + 16, a2 + 24) )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  v4 = a1[2];
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 20LL) != 131 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 16);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v4 + 48);
    return 0LL;
  }
  result = WfpQueryOutgoingPhysicalInterfaceForTunnel(v4, 0, a1[4], a1[7], (__int64)&Context, 0LL);
  if ( !(_DWORD)result )
  {
    v6 = Context;
    *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
    *(_DWORD *)(a2 + 40) = v6[12];
    IppDereferenceInterface(v6);
    return 0LL;
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 40) = 0;
  return result;
}
