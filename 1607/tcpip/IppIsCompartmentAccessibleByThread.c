/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C0020C64
 * Callers:
 *     IpEnumerateAllInterfaces @ 0x1C0015660 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3F90 (IpGetAllSortedAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015A0B0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01624D0 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168590 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0168BE4 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C016EC80 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016F620 (IppValidateSetAllMfeParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01820F0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), v9);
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
