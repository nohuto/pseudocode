/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C009F594
 * Callers:
 *     IppGetNextCompartment @ 0x1C00045E4 (IppGetNextCompartment.c)
 *     IpEnumerateAllInterfaces @ 0x1C0092C20 (IpEnumerateAllInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01680A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0178B00 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0179250 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C017FB08 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01804F8 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C0020D2C (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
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
