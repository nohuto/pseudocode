/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C0084DF0
 * Callers:
 *     TcpCloseListener @ 0x1C0084C94 (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0084D90 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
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
    v2 = a1 - 16;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 7) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)v2[11]);
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(v2[5], v2[12], *((_WORD *)v2 + 57), (_DWORD *)v2 + 78, (__int64)(v2 + 27));
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
      {
        v14[0] = v2;
        v14[1] = 0LL;
        Template_phqp(
          v4,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v14,
          (_DWORD)v2,
          __ROR2__(*((_WORD *)v2 + 57), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
    while ( 1 )
    {
      v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
      v6 = (_RTL_DYNAMIC_HASH_TABLE *)v2[26];
      v7 = v5;
      if ( !v5 )
        break;
      Flink = 0LL;
      v13 = 0LL;
      RtlRemoveEntryHashTable(v6, v5, 0LL);
      v10 = v2[25];
      Flink = v7[1].Linkage.Flink;
      LODWORD(v13) = v7[1].Linkage.Blink;
      (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(v2[24] + 24LL))(v10, &Flink);
      ExFreePoolWithTag(v7, 0);
    }
    RtlEndEnumerationHashTable(v6, &Enumerator);
    v8 = (void (__fastcall *)(_QWORD, _QWORD))v2[17];
    if ( v8 )
      v8(v2[18], 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
