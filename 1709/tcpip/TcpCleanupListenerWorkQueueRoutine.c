/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540
 * Callers:
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00903D0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00A3734 (TcpEnumerateListeners.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  void (__fastcall *v23)(__int64); // rax
  _QWORD v24[3]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v25[6]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+80h] [rbp+27h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 16;
    v4 = v3[12];
    if ( v4 )
    {
      v16 = v3[13];
      memset(&v25[1], 0, 0x28uLL);
      v25[0] = *(_QWORD *)(v16 + 40);
      v17 = *(_QWORD *)(v16 + 48);
      v25[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v17 + 184))(v25);
    }
    v5 = v3[13];
    if ( v5 != v3[5] )
      InetDereferenceAf(v5);
    v6 = v3[10];
    if ( v6 )
    {
      v7 = *(_QWORD **)(v6 + 664);
      if ( v7 )
      {
        if ( *v7 )
          EQoSDereferenceQoSFlow(*v7);
        v18 = *(_DWORD *)(v6 + 656);
        if ( (*(_BYTE *)(v6 + 656) & 1) != 0 || (v18 & 2) != 0 && (v18 & 0x20) == 0 )
        {
          v19 = v7[1];
          if ( v19 )
            EQoSDereferenceQoSProfile(v19);
          v20 = v7[2];
          if ( v20 )
            EQoSDereferenceQoSFlow(v20);
        }
        ExFreePoolWithTag(v7, 0x65535145u);
        *(_QWORD *)(v6 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v6);
      WfpAleEndpointTeardownHandler(v6);
    }
    v8 = v3[32];
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[5] + 48LL) + 296LL))(v8);
    v9 = v3[35];
    if ( v9 )
    {
      v21 = v3[34];
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v9 + 48) + 296LL))(v21);
      InetDereferenceAf(v3[35]);
    }
    v10 = v3[7];
    if ( v10 )
      ObDereferenceSecurityDescriptor(v10, 1LL);
    ObfDereferenceObject((PVOID)v3[6]);
    v11 = v3[11];
    if ( v11 )
    {
      v12 = v3[5];
      v24[2] = 0LL;
      v24[1] = v11;
      v24[0] = *(_QWORD *)(v12 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 256LL))(v24);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[26]);
    v13 = (_QWORD *)v3[5];
    v14 = v13[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v13);
    }
    v15 = v3[4];
    if ( !*(_DWORD *)(v15 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 16), 0xFFFFFFFF) == 1 )
    {
      v22 = *(_QWORD *)(v15 + 24);
      if ( v22 )
      {
        v23 = *(void (__fastcall **)(__int64))(v22 + 760);
        if ( v23 )
          v23(v15);
        InetDereferenceTransport(*(_QWORD *)(v15 + 24));
      }
      v13 = *(_QWORD **)(v15 + 48);
      if ( v13 )
        NmrProviderDetachClientComplete(v13);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v26[0] = v3;
      v26[1] = 0LL;
      EtwEx_tidActivityInfo(v13, &ActivityStop, v26);
    }
    ExFreePoolWithTag(v3, 0);
  }
  while ( a1 );
}
