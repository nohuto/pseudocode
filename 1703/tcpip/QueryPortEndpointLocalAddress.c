/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C0097CA0
 * Callers:
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     EnumerateEndpointInAssignment @ 0x1C007C958 (EnumerateEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C00978A8 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C0097BE0 (InsertEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A0D2C (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(unsigned __int64, __int64); // r9

  v4 = 0LL;
  if ( a2 && (a2 & 3) == 0 )
    return -1LL;
  v5 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  if ( v5 )
  {
    LOBYTE(v4) = a2 & 3;
    return v5(a2 & 0xFFFFFFFFFFFFFFFCuLL, v4);
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
