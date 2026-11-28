/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x1C0138C24
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C013A3E4 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall NlShimFillFwEdgeInfo(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r8d
  __int64 InterfaceByIndex; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rcx
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = *(_DWORD *)(a1[8] + 272);
  if ( v5 )
  {
    if ( v5 == *(_DWORD *)(v4 + 8) )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(a2 + 24) = *(_DWORD *)(v4 + 48);
      goto LABEL_7;
    }
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0LL, v5);
    if ( InterfaceByIndex )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(InterfaceByIndex + 16);
      *(_DWORD *)(a2 + 24) = *(_DWORD *)(InterfaceByIndex + 48);
      IppDereferenceInterface((PVOID)InterfaceByIndex);
      goto LABEL_7;
    }
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
LABEL_7:
  v7 = a1[2];
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 40) + 20LL) != 131 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v7 + 16);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v7 + 48);
    return 0LL;
  }
  result = WfpQueryOutgoingPhysicalInterfaceForTunnel(v7, 0, a1[4], a1[7], (__int64)&Context, 0LL);
  if ( !(_DWORD)result )
  {
    v9 = Context;
    *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
    *(_DWORD *)(a2 + 40) = v9[12];
    IppDereferenceInterface(v9);
    return 0LL;
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 40) = 0;
  return result;
}
