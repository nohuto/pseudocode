/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C00B7B4C
 * Callers:
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     IsReusableAssignment @ 0x1C009BF40 (IsReusableAssignment.c)
 *     EnumerateEndpointInAssignment @ 0x1C01B2670 (EnumerateEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01B3624 (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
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
