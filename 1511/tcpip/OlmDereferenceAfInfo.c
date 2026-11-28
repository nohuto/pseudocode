/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C009DDD0
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     OlmCompleteDeactivation @ 0x1C009D04C (OlmCompleteDeactivation.c)
 *     OlmWorkQueueRoutine @ 0x1C009DA00 (OlmWorkQueueRoutine.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  memset(&v4[1], 0, 0x20uLL);
  v4[0] = *(_QWORD *)(v1 + 40);
  v4[3] = a1[1];
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v1 + 48) + 240LL))(v4);
  return InetDereferenceAf(*a1);
}
