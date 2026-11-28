/*
 * XREFs of FlpEtDeleteEtFilter @ 0x1C007E220
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C007DF60 (FlpEdgeTraversalCalloutNotify.c)
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C0196114 (FlpEdgeTraversalCalloutNotifyWithType.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01963E0 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtDereferenceEndpoint @ 0x1C01964BC (FlpEtDereferenceEndpoint.c)
 */

void __fastcall FlpEtDeleteEtFilter(char *P)
{
  KSPIN_LOCK *v2; // rbx
  KIRQL v3; // r10
  char *v4; // r9
  _QWORD *v5; // rbx
  _QWORD *v6; // r8
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = CpFilterSet;
  if ( !*((_DWORD *)P + 10) )
    v2 = TeredoFilterSet;
  v3 = KeAcquireSpinLockRaiseToDpc(v2);
  v4 = P + 24;
  v13[1] = v13;
  v13[0] = v13;
  while ( *(char **)v4 != v4 )
  {
    RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)v4 + 36LL));
    _InterlockedDecrement(v7);
    v8 = *v6;
    v9 = (_QWORD *)v6[1];
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v9 != v6 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    v6[1] = v6;
    *v6 = v6;
    v10 = v13[0];
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 )
      __fastfail(3u);
    *v6 = v13[0];
    v6[1] = v13;
    *(_QWORD *)(v10 + 8) = v6;
    v13[0] = v6;
  }
  KeReleaseSpinLock(v2, v3);
  while ( 1 )
  {
    v5 = (_QWORD *)v13[0];
    if ( (_QWORD *)v13[0] == v13 )
      break;
    v11 = *(_QWORD *)v13[0];
    v12 = *(_QWORD **)(v13[0] + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 8LL) != v13[0] || *v12 != v13[0] )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    v5[1] = v5;
    *v5 = v5;
    FlpEtCancelDeleteEndpointNotification(v5);
    FlpEtDereferenceEndpoint(v5);
  }
  ExFreePoolWithTag(P, 0);
}
