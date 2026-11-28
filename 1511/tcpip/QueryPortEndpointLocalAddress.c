/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C00A10D8
 * Callers:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     IsReusableAssignment @ 0x1C00A0C54 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A0FE8 (InsertEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01874B0 (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2, _WORD *a3, _QWORD *a4)
{
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(unsigned __int64, __int64); // r10
  __int64 result; // rax

  v5 = 0LL;
  if ( a2 && (a2 & 3) == 0 )
    return -1LL;
  v6 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  if ( v6 )
  {
    LOBYTE(v5) = a2 & 3;
    return v6(a2 & 0xFFFFFFFFFFFFFFFCuLL, v5);
  }
  else
  {
    *a3 = 0;
    result = 0LL;
    *a4 = 0LL;
  }
  return result;
}
