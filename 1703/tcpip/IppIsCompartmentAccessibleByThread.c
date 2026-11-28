/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C007138C
 * Callers:
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     IpGetAllNeighborParameters @ 0x1C00704F0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0070840 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0071730 (IpEnumerateAllInterfaces.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008EEEC (IppValidateSetAllInterfaceParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015D994 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0167440 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C016D4A0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C016DBB4 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0174648 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0175038 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0189570 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C003E68C (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, _BYTE *a2, char a3)
{
  _BYTE *v4; // rbx
  int v6; // edx
  __int64 v8; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  if ( !a2 )
  {
    v4 = v9;
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), (__int64)v9);
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)(a1 + 4);
  if ( !v8 )
    v8 = *((_QWORD *)v4 + 2) - *(_QWORD *)(a1 + 12);
  return !v8 || *(_DWORD *)v4 == -1 && v6 == 1;
}
