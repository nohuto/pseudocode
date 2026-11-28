/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C00903D0
 * Callers:
 *     TcpCloseListener @ 0x1C00902EC (TcpCloseListener.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v4; // rsi
  __int64 v5; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rax
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rsi
  void (__fastcall *v9)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // [rsp+20h] [rbp-E0h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-B8h] BYREF
  _LIST_ENTRY *Flink; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h]
  _QWORD v17[2]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v18[56]; // [rsp+90h] [rbp-70h] BYREF

  do
  {
    v2 = a1 - 16;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 7) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[11]);
      InetReleasePort(*CompartmentContext);
      v4 = v2[12];
      v5 = v2[5];
      if ( (*((_BYTE *)v2 + 253) & 0x20) != 0 )
      {
        RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)v2 + 57), 8));
        LOWORD(v18[0]) = 0;
        memset(&v18[1], 0, 0xD4uLL);
        v11 = *(_QWORD *)(v4 + 8);
        v18[52] = *((_DWORD *)v2 + 78);
        InetSetInterfacePropertyAf(v5, v11, 0, 19, 0, (__int64)v18, 216);
        *((_BYTE *)v2 + 253) &= 0xCFu;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
      {
        v17[1] = 0LL;
        v13 = __ROR2__(*((_WORD *)v2 + 57), 8);
        v17[0] = v2;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v17,
          (_DWORD)v2,
          v13,
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
      v7 = (_RTL_DYNAMIC_HASH_TABLE *)v2[26];
      v8 = v6;
      if ( !v6 )
        break;
      Flink = 0LL;
      v16 = 0LL;
      RtlRemoveEntryHashTable(v7, v6, 0LL);
      v12 = v2[25];
      Flink = v8[1].Linkage.Flink;
      LODWORD(v16) = v8[1].Linkage.Blink;
      (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(v2[24] + 24LL))(v12, &Flink);
      ExFreePoolWithTag(v8, 0);
    }
    RtlEndEnumerationHashTable(v7, &Enumerator);
    v9 = (void (__fastcall *)(_QWORD, _QWORD))v2[17];
    if ( v9 )
      v9(v2[18], 0LL);
    if ( !*((_DWORD *)v2 + 6) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 6, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v2 + 16);
      }
      else
      {
        v2[16] = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine();
      }
    }
  }
  while ( a1 );
  return result;
}
