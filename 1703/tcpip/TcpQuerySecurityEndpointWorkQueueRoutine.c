/*
 * XREFs of TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C012A630
 * Callers:
 *     TcpQuerySecurityEndpoint @ 0x1C012A590 (TcpQuerySecurityEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpQuerySecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 232), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(v3 + 48);
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v3 + 48);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 232), 0, 1, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], 0LL, 8LL);
    TcpDereferenceEndpoint(v3);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
