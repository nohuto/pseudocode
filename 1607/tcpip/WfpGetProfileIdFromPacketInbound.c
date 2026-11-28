/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C001E894
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppInspectFindInterfaceByIndex @ 0x1C001EA0C (IppInspectFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebp
  int v7; // esi
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v10; // rax

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_10:
    v4 = v5;
LABEL_11:
    if ( v6 )
      return v4;
    goto LABEL_16;
  }
  InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0LL, **a1, v3);
  if ( InterfaceByIndex )
  {
    v6 = 1;
    v4 = InterfaceByIndex[12];
    IppDereferenceInterface(InterfaceByIndex);
  }
  v10 = (_DWORD *)IppInspectFindInterfaceByIndex(41LL, **a1, v3);
  if ( v10 )
  {
    v5 = v10[12];
    v7 = 1;
    IppDereferenceInterface(v10);
  }
  if ( v6 )
  {
    if ( !v7 )
      goto LABEL_11;
  }
  else if ( !v7 )
  {
LABEL_9:
    if ( v4 < v5 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( v6 )
    goto LABEL_9;
  v4 = v5;
LABEL_16:
  if ( !v7 )
    return *((unsigned int *)a1 + 12);
  return v4;
}
