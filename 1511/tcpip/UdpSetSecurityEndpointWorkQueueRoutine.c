/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C012F270
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x1C012F1DC (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // r8
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 272), Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)(v3 + 56);
    *(_QWORD *)(v3 + 56) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 272), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL, v6);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    UdpDereferenceEndpoint(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
