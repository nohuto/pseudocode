/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C01151D8
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0029D7C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpFindAndReferenceTcb @ 0x1C011970C (TcpFindAndReferenceTcb.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rsi
  int ThreadObjectCompartmentId; // eax
  int *v10; // rax
  __int64 v11; // r15
  _QWORD *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // r14
  __int64 v15; // rax
  KIRQL v16; // al
  int sin6_port; // r8d
  __int64 v18; // rax
  KSPIN_LOCK *v19; // r13
  KSPIN_LOCK v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  USHORT v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int16 *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v29[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v30[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v32[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v33[6]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v34[15]; // [rsp+128h] [rbp+28h] BYREF
  KIRQL NewIrql; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v36; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v37; // [rsp+1C0h] [rbp+C0h]
  __int64 v38; // [rsp+1C8h] [rbp+C8h] BYREF

  v37 = a3;
  v36 = a2;
  sin6_family = a1->sin6_family;
  v5 = 0;
  v26 = 0LL;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v7 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
  v10 = (int *)InetFindAndReferenceCompartmentAf(v7, ThreadObjectCompartmentId);
  v11 = (__int64)v10;
  if ( v10 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v7,
                v10,
                0,
                a1,
                (__int64)&v38,
                (__int64)&NewIrql,
                &v25,
                &v27) >= 0 )
    {
      v13 = v27;
      if ( v27 )
      {
        v14 = v25;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v11,
                    v38,
                    v25,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v24,
                    &v26) >= 0 )
        {
          v16 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          v23 = a1[1].sin6_port;
          NewIrql = v16;
          v18 = TcpFindAndReferenceTcb(v24, v13, sin6_port, (_DWORD)v26, v23);
          v19 = (KSPIN_LOCK *)v18;
          if ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 116) & 4) != 0 )
            {
              *v36 = *(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL);
              *v37 = *(_QWORD *)(v18 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL), 1);
              v20 = v19[2];
              memset(&v32[1], 0, 0x20uLL);
              v32[0] = *(_QWORD *)(v20 + 40);
              v32[3] = *v36;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 232LL))(v32);
            }
            else
            {
              v5 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel(v19);
            TcpDereferenceTcb((__int64)v19);
          }
          else
          {
            v5 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          memset(&v34[1], 0, 0x28uLL);
          v34[0] = *(_QWORD *)(v14 + 40);
          v21 = *(_QWORD *)(v14 + 48);
          v34[3] = v13;
          (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v34);
          if ( v24 != v14 )
            InetDereferenceAf(v24);
          if ( v14 != v7 )
            InetDereferenceAf(v14);
          v29[0] = *(_QWORD *)(v7 + 40);
          v22 = *(_QWORD *)(v7 + 48);
          v29[2] = 0LL;
          v29[1] = v11;
          (*(void (__fastcall **)(_QWORD *))(v22 + 256))(v29);
          goto LABEL_27;
        }
        memset(&v33[1], 0, 0x28uLL);
        v33[0] = *(_QWORD *)(v14 + 40);
        v15 = *(_QWORD *)(v14 + 48);
        v33[3] = v13;
        (*(void (__fastcall **)(_QWORD *))(v15 + 184))(v33);
        if ( v14 != v7 )
          InetDereferenceAf(v14);
        v30[1] = v11;
        v30[2] = 0LL;
        v12 = v30;
        v30[0] = *(_QWORD *)(v7 + 40);
      }
      else
      {
        if ( v25 != v7 )
          InetDereferenceAf(v25);
        v28[1] = v11;
        v28[2] = 0LL;
        v12 = v28;
        v28[0] = *(_QWORD *)(v7 + 40);
      }
    }
    else
    {
      v31[1] = v11;
      v31[2] = 0LL;
      v12 = v31;
      v31[0] = *(_QWORD *)(v7 + 40);
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v12);
    v5 = -1073741305;
  }
  else
  {
    v5 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v7);
  return v5;
}
