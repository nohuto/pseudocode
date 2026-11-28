/*
 * XREFs of EQoSCleanupQoSProfile @ 0x1C00B1F58
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C00B643C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00B66EC (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupUrlSection @ 0x1C0148A08 (EQoSpCleanupUrlSection.c)
 *     EQoSDissociateQoSProfile @ 0x1C014C59C (EQoSDissociateQoSProfile.c)
 * Callees:
 *     EQoSpDereferenceFlowUnit @ 0x1C00B1FB4 (EQoSpDereferenceFlowUnit.c)
 */

void __fastcall EQoSCleanupQoSProfile(__int64 **a1)
{
  __int64 **v2; // rbx
  __int64 *v3; // rcx
  __int64 v4; // rax

  v2 = a1 + 11;
  while ( *v2 != (__int64 *)v2 )
  {
    v3 = *v2;
    v4 = **v2;
    if ( (__int64 **)(*v2)[1] != v2 || *(__int64 **)(v4 + 8) != v3 )
      __fastfail(3u);
    *v2 = (__int64 *)v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_DWORD *)v3 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v3);
  }
  ExFreePoolWithTag(a1, 0x70505145u);
}
