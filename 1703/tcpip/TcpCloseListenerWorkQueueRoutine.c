/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C00A18F0
 * Callers:
 *     TcpCloseListener @ 0x1C00A180C (TcpCloseListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C007939C (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  int v4; // ecx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rax
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rsi
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp+7h] BYREF
  _LIST_ENTRY *Flink; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+78h] [rbp+37h]
  _QWORD v14[2]; // [rsp+80h] [rbp+3Fh] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 96),
        *(_WORD *)(v2 + 114),
        (_DWORD *)(v2 + 312),
        v2 + 216);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        v14[0] = v2;
        v14[1] = 0LL;
        Template_phqp(
          v4,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v14,
          v2,
          __ROR2__(*(_WORD *)(v2 + 114), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 208), &Enumerator);
    while ( 1 )
    {
      v5 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 208), &Enumerator);
      v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(v2 + 208);
      v7 = v5;
      if ( !v5 )
        break;
      Flink = 0LL;
      v13 = 0LL;
      RtlRemoveEntryHashTable(v6, v5, 0LL);
      v10 = *(_QWORD *)(v2 + 200);
      Flink = v7[1].Linkage.Flink;
      LODWORD(v13) = v7[1].Linkage.Blink;
      (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(*(_QWORD *)(v2 + 192) + 24LL))(v10, &Flink);
      ExFreePoolWithTag(v7, 0);
    }
    RtlEndEnumerationHashTable(v6, &Enumerator);
    v8 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 136);
    if ( v8 )
      v8(*(_QWORD *)(v2 + 144), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
