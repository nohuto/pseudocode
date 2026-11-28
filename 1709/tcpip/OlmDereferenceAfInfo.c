/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C000BD1C
 * Callers:
 *     OlmCompleteDeactivation @ 0x1C0002D60 (OlmCompleteDeactivation.c)
 *     OlmWorkQueueRoutine @ 0x1C000B440 (OlmWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C00995E0 (TcpGetAllGlobalParameters.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C012C0A0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(_QWORD *a1)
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
