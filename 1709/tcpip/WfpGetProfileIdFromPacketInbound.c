/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int v6; // r14d
  int v7; // ebp
  __int64 CompartmentById; // rax
  void *v10; // r15
  _DWORD *InterfaceByIndex; // rdi
  __int64 v12; // rax
  void *v13; // r15
  _DWORD *v14; // rdi

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_12:
    v4 = v5;
LABEL_13:
    if ( v6 )
      return v4;
    goto LABEL_20;
  }
  CompartmentById = IppFindCompartmentById(&Ipv4Global, **a1);
  v10 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(CompartmentById, v3);
    IppDereferenceCompartment(v10);
    if ( InterfaceByIndex )
    {
      v4 = InterfaceByIndex[12];
      v6 = 1;
      IppDereferenceInterface(InterfaceByIndex);
    }
  }
  v12 = IppFindCompartmentById(&Ipv6Global, **a1);
  v13 = (void *)v12;
  if ( v12 )
  {
    v14 = (_DWORD *)IppFindInterfaceByIndex(v12, v3);
    IppDereferenceCompartment(v13);
    if ( v14 )
    {
      v5 = v14[12];
      v7 = 1;
      IppDereferenceInterface(v14);
    }
  }
  if ( v6 )
  {
    if ( !v7 )
      goto LABEL_13;
  }
  else if ( !v7 )
  {
LABEL_11:
    if ( v4 < v5 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( v6 )
    goto LABEL_11;
  v4 = v5;
LABEL_20:
  if ( !v7 )
    return *((unsigned int *)a1 + 12);
  return v4;
}
