/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0119C94
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0091570 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0093064 (_InetFindAndReferenceCompartmentAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpFindAndReferenceTcb @ 0x1C011EDF8 (TcpFindAndReferenceTcb.c)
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
  KIRQL v15; // al
  int sin6_port; // r8d
  __int64 v17; // rax
  KSPIN_LOCK *v18; // r13
  KSPIN_LOCK v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int16 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int16 *v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v29[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v30[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v31[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v32[6]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v33[15]; // [rsp+128h] [rbp+28h] BYREF
  KIRQL NewIrql; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v35; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v36; // [rsp+1C0h] [rbp+C0h]
  __int16 v37; // [rsp+1C8h] [rbp+C8h] BYREF

  v36 = a3;
  v35 = a2;
  sin6_family = a1->sin6_family;
  v5 = 0;
  v25 = 0LL;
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
                (__int64)&v37,
                (__int64)&NewIrql,
                &v24,
                &v26) >= 0 )
    {
      v12 = v26;
      if ( v26 )
      {
        v13 = v24;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v37,
                    v24,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v23,
                    &v25) >= 0 )
        {
          v15 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          v22 = a1[1].sin6_port;
          NewIrql = v15;
          v17 = TcpFindAndReferenceTcb(v23, v12, sin6_port, (_DWORD)v25, v22);
          v18 = (KSPIN_LOCK *)v17;
          if ( v17 )
          {
            if ( (*(_DWORD *)(v17 + 116) & 4) != 0 )
            {
              *v35 = *(_QWORD *)(**(_QWORD **)(v17 + 24) + 8LL);
              *v36 = *(_QWORD *)(v17 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL), 1);
              v19 = v18[2];
              memset(&v31[1], 0, 0x20uLL);
              v31[0] = *(_QWORD *)(v19 + 40);
              v31[3] = *v35;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v19 + 48) + 232LL))(v31);
            }
            else
            {
              v5 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel(v18);
            TcpDereferenceTcb((__int64)v18);
          }
          else
          {
            v5 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          memset(&v33[1], 0, 0x28uLL);
          v33[0] = *(_QWORD *)(v13 + 40);
          v20 = *(_QWORD *)(v13 + 48);
          v33[3] = v12;
          (*(void (__fastcall **)(_QWORD *))(v20 + 184))(v33);
          if ( v23 != v13 )
            InetDereferenceAf(v23);
          if ( v13 != v6 )
            InetDereferenceAf(v13);
          v30[0] = *(_QWORD *)(v6 + 40);
          v21 = *(_QWORD *)(v6 + 48);
          v30[2] = 0LL;
          v30[1] = v10;
          (*(void (__fastcall **)(_QWORD *))(v21 + 256))(v30);
          goto LABEL_27;
        }
        memset(&v32[1], 0, 0x28uLL);
        v32[0] = *(_QWORD *)(v13 + 40);
        v14 = *(_QWORD *)(v13 + 48);
        v32[3] = v12;
        (*(void (__fastcall **)(_QWORD *))(v14 + 184))(v32);
        if ( v13 != v6 )
          InetDereferenceAf(v13);
        v29[1] = v10;
        v29[2] = 0LL;
        v11 = v29;
        v29[0] = *(_QWORD *)(v6 + 40);
      }
      else
      {
        if ( v24 != v6 )
          InetDereferenceAf(v24);
        v28[1] = v10;
        v28[2] = 0LL;
        v11 = v28;
        v28[0] = *(_QWORD *)(v6 + 40);
      }
    }
    else
    {
      v27[1] = v10;
      v27[2] = 0LL;
      v11 = v27;
      v27[0] = *(_QWORD *)(v6 + 40);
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
