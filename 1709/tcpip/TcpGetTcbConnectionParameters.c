/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C011EBE8
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009D0D4 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0065F00 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C009CAB0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00A7BE0 (TcpFindAndReferenceTcbHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  unsigned int v5; // edi
  __int64 v6; // rsi
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r14
  __int64 v14; // rax
  _LIST_ENTRY **v15; // rax
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  _LIST_ENTRY **v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v24[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v26[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v27[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v28[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v29[6]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v30[15]; // [rsp+128h] [rbp+28h] BYREF
  KIRQL NewIrql; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v32; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v33; // [rsp+1C0h] [rbp+C0h]
  __int16 v34; // [rsp+1C8h] [rbp+C8h] BYREF

  v33 = a3;
  v32 = a2;
  sin6_family = a1->sin6_family;
  v5 = 0;
  v22 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v10 = (__int64)v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v6,
                v9,
                0,
                a1,
                (__int64)&v34,
                (__int64)&NewIrql,
                &v21,
                &v23) >= 0 )
    {
      v12 = v23;
      if ( v23 )
      {
        v13 = v21;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v34,
                    v21,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v20,
                    &v22) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v15 = TcpFindAndReferenceTcbHelper(v20, v12, a1->sin6_port, v22, a1[1].sin6_port);
          v16 = (__int64)v15;
          if ( v15 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
            if ( (*(_DWORD *)(v16 + 116) & 4) != 0 )
            {
              *v32 = *(_QWORD *)(**(_QWORD **)(v16 + 24) + 8LL);
              *v33 = *(_QWORD *)(v16 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL), 1);
              v17 = *(_QWORD *)(v16 + 16);
              memset(&v28[1], 0, 0x20uLL);
              v28[0] = *(_QWORD *)(v17 + 40);
              v28[3] = *v32;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 48) + 232LL))(v28);
            }
            else
            {
              v5 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceTcb(v16);
          }
          else
          {
            v5 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          memset(&v30[1], 0, 0x28uLL);
          v30[0] = *(_QWORD *)(v13 + 40);
          v18 = *(_QWORD *)(v13 + 48);
          v30[3] = v12;
          (*(void (__fastcall **)(_QWORD *))(v18 + 184))(v30);
          if ( v20 != v13 )
            InetDereferenceAf(v20);
          if ( v13 != v6 )
            InetDereferenceAf(v13);
          v27[0] = *(_QWORD *)(v6 + 40);
          v19 = *(_QWORD *)(v6 + 48);
          v27[2] = 0LL;
          v27[1] = v10;
          (*(void (__fastcall **)(_QWORD *))(v19 + 256))(v27);
          goto LABEL_27;
        }
        memset(&v29[1], 0, 0x28uLL);
        v29[0] = *(_QWORD *)(v13 + 40);
        v14 = *(_QWORD *)(v13 + 48);
        v29[3] = v12;
        (*(void (__fastcall **)(_QWORD *))(v14 + 184))(v29);
        if ( v13 != v6 )
          InetDereferenceAf(v13);
        v26[1] = v10;
        v26[2] = 0LL;
        v11 = v26;
        v26[0] = *(_QWORD *)(v6 + 40);
      }
      else
      {
        if ( v21 != v6 )
          InetDereferenceAf(v21);
        v25[1] = v10;
        v25[2] = 0LL;
        v11 = v25;
        v25[0] = *(_QWORD *)(v6 + 40);
      }
    }
    else
    {
      v24[1] = v10;
      v24[2] = 0LL;
      v11 = v24;
      v24[0] = *(_QWORD *)(v6 + 40);
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 256LL))(v11);
    v5 = -1073741305;
  }
  else
  {
    v5 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v6);
  return v5;
}
