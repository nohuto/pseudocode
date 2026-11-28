/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70
 * Callers:
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0047DD4 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0047E14 (RemoveEndpointFromPerProcEndpointTable.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     WfpAleAuthorizeListen @ 0x1C00578B4 (WfpAleAuthorizeListen.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0079500 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00A3E1C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetInspectCreateEndpoint @ 0x1C00A9ED0 (InetInspectCreateEndpoint.c)
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C0124098 (Template_pqbqqqq.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int Endpoint; // edi
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *CompartmentContext; // rax
  __int64 v18; // r15
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r14
  __int64 v21; // rdi
  __int64 v22; // r14
  _QWORD *i; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v31; // si
  __int64 v32; // rax
  char ProcessId; // al
  char v34; // al
  __int64 v35; // rcx
  UCHAR v36; // al
  char v37; // dl
  int v38; // ecx
  char v39; // r9
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int16 v42; // cx
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // ecx
  int v47; // edx
  int v48; // edi
  struct _ERESOURCE *v49; // rcx
  int v50; // eax
  int v51; // ecx
  UCHAR v52; // al
  int v53; // ecx
  __int64 v54; // r8
  KIRQL v55; // r14
  _BOOL8 v56; // rdx
  ADDRESS_FAMILY v57; // si
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rcx
  UCHAR v61; // al
  int v62; // ecx
  __int64 v63; // r8
  char v64; // [rsp+20h] [rbp-E0h]
  __int16 v65[4]; // [rsp+30h] [rbp-D0h]
  _BYTE v66[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v67; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v68; // [rsp+68h] [rbp-98h] BYREF
  __int64 v69; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v70[3]; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v72[6]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v73[6]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v74[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v75[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v76[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v77[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v78[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v79[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v80[2]; // [rsp+168h] [rbp+68h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 152);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v2 + 40);
      v6 = *(_QWORD *)(v4 + 80);
      *(_QWORD *)(v2 + 88) = v6;
      v70[1] = v6;
      v70[0] = *(_QWORD *)(v5 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 248LL))(v70);
      Endpoint = 0;
      v8 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v29 = *(_QWORD *)(v2 + 168);
      if ( v29 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v29);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v31 = ThreadObjectCompartmentId;
      v32 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v32;
      if ( v32 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v74[0] = v2;
          v74[1] = 0LL;
          Template_pqbqqqq(
            *(_QWORD *)(v2 + 40),
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v74,
            v2,
            0,
            0LL,
            4,
            ProcessId,
            v31,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      v8 = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_27;
    v9 = *(_QWORD *)(v2 + 152);
    v10 = (__int64 *)(v2 + 80);
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 72);
      Endpoint = 0;
      *v10 = v11;
      *(_QWORD *)(v2 + 304) = *(_QWORD *)(v11 + 608);
      *(_QWORD *)(v11 + 608) = v2 + 256;
      *(_QWORD *)(v11 + 320) = v2;
      *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
      *(_BYTE *)(v2 + 296) = 1;
      goto LABEL_8;
    }
    Endpoint = InetInspectCreateEndpoint(
                 0,
                 *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL),
                 1,
                 6,
                 *(_QWORD *)(v2 + 48),
                 *(_QWORD *)(v2 + 168),
                 v2 + 256,
                 v2,
                 v2 + 80);
    if ( Endpoint < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
      {
        v34 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v75[0] = v2;
        v75[1] = 0LL;
        Template_pqbqqqq(
          *(_QWORD *)(v2 + 40),
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
          (unsigned int)v75,
          v2,
          0,
          0LL,
          Endpoint,
          v34,
          0,
          *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
      }
LABEL_8:
      if ( Endpoint < 0 )
        goto LABEL_27;
    }
    v12 = *(_QWORD *)(v2 + 152);
    if ( v12 && (*(_DWORD *)(v12 + 12) & 1) != 0 )
    {
      *(_WORD *)(v2 + 112) = *(_WORD *)(v12 + 104);
      v13 = *(_QWORD *)(v12 + 96);
      *(_QWORD *)(v2 + 104) = v13;
      if ( v13 != *(_QWORD *)(v2 + 40) )
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 16), 1LL);
      v14 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 88LL);
      *(_QWORD *)(v2 + 96) = v14;
      if ( v14 )
      {
        v28 = *(_QWORD *)(v2 + 104);
        v73[3] = v14;
        v73[0] = *(_QWORD *)(v28 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v28 + 48) + 176LL))(v73);
      }
      v15 = *(_QWORD *)(v2 + 152);
      *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v2 + 28) ^ *(_DWORD *)(v15 + 12)) & 8;
      *(_WORD *)(v2 + 114) = *(_WORD *)(v15 + 106);
LABEL_16:
      v16 = *(_QWORD *)(v2 + 152);
      if ( v16 && (*(_DWORD *)(v16 + 12) & 1) != 0 )
      {
        *(_DWORD *)(v2 + 312) = *(_DWORD *)(v16 + 264);
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
        v18 = *(_QWORD *)(v2 + 152) + 112LL;
        v19 = v2 + 120;
        v20 = (unsigned __int16)__ROR2__(*(_WORD *)(v2 + 114), 8);
        v21 = *(_QWORD *)(*CompartmentContext + 8 * (v20 >> 8) + 232);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
        while ( *(_DWORD *)(v21 + 8) )
          ;
        v22 = *(_QWORD *)(v21 + 24) + 24LL * (unsigned __int8)v20;
        for ( i = (_QWORD *)(v22 + 8); (*i & 0xFFFFFFFFFFFFFFFCuLL) != v18; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          ;
        RemoveEndpointFromPerProcEndpointTable(v22, *i);
        *(_QWORD *)v19 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
        *i = v19 | 2;
        v24 = *(_QWORD *)v19;
        if ( *(_QWORD *)v19 && (v24 & 3) == 0 )
          *(_QWORD *)((v24 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v19;
        InsertEndpointToPerProcEndpointTable(v22, v2 + 120);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
        {
          v46 = *(unsigned __int16 *)(v2 + 114);
          LOWORD(v46) = __ROR2__(v46, 8);
          v77[1] = 0LL;
          *(_QWORD *)v65 = *(_QWORD *)(v2 + 152);
          v77[0] = v2;
          Template_phqp(v46, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v77, v2, v46, 0, v65[0]);
        }
        v25 = *(_QWORD *)(v2 + 152);
        Endpoint = 0;
        *(_BYTE *)(v2 + 161) = 1;
        *(_DWORD *)(v25 + 12) &= ~1u;
        *(_DWORD *)(v2 + 28) |= 1u;
      }
      else
      {
        v47 = (*(_BYTE *)(v2 + 250) >= 0x80u ? 2 : 0) | 4;
        if ( (*(_BYTE *)(v2 + 251) & 0x40) == 0 )
          v47 = *(_BYTE *)(v2 + 250) >= 0x80u ? 2 : 0;
        v48 = v47 | 0x20;
        if ( (*(_BYTE *)(v2 + 251) & 1) == 0 )
          v48 = v47;
        v49 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
        if ( v8 )
          v50 = InetAcquirePortFromReservation(
                  v49,
                  *(_QWORD *)(v2 + 168),
                  v2 + 114,
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2);
        else
          v50 = InetAcquirePort(
                  v49,
                  v48,
                  *v10,
                  *(_QWORD *)(v2 + 48),
                  *(_QWORD *)(v2 + 168),
                  (_WORD *)(v2 + 114),
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2u,
                  0);
        Endpoint = v50;
        if ( v50 < 0 )
        {
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v50);
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
          {
            v79[0] = v2;
            v79[1] = 0LL;
            v52 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
            Template_pqbqqqq(
              v53,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
              (unsigned int)v79,
              v2,
              v52,
              v54,
              Endpoint,
              0,
              0,
              0);
          }
        }
        else
        {
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
          {
            v78[1] = 0LL;
            v64 = __ROR2__(*(_WORD *)(v2 + 114), 8);
            v78[0] = v2;
            Template_phqp(v51, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v78, v2, v64, 0, 0);
          }
          *(_DWORD *)(v2 + 28) |= 1u;
        }
      }
      goto LABEL_27;
    }
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (unsigned int)&TcpInetTransport,
                 *(_QWORD *)(v2 + 40),
                 *(_QWORD *)(v2 + 88),
                 (*(unsigned __int8 *)(v2 + 250) >> 2) & 1,
                 *(_QWORD *)(v2 + 184),
                 (__int64)&v67,
                 (__int64)v66,
                 (__int64)&v68,
                 (__int64)&v69);
    if ( Endpoint < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v35 = *(_QWORD *)(v2 + 40);
        v76[0] = v2;
        v76[1] = 0LL;
        v36 = SOCKADDR_SIZE(*(_WORD *)(v35 + 24));
        Template_pqbqqqq(
          v38,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
          (unsigned int)v76,
          v2,
          v36,
          v2 + 184,
          Endpoint,
          v39,
          0,
          v37);
      }
      goto LABEL_56;
    }
    v40 = v69;
    if ( !v69 || (unsigned int)(*(_DWORD *)(v69 + 24) - 3) > 1 )
    {
      v42 = v67;
      v43 = *(_QWORD *)(v2 + 40);
      *(_WORD *)(v2 + 112) = v67;
      if ( v42 != *(_WORD *)(v43 + 24) )
      {
        if ( v42 )
        {
          v44 = *v10;
          if ( *(_DWORD *)(*v10 + 24) == 6 && (*(_DWORD *)(v44 + 32) & 0x10) == 0 )
            *(_WORD *)(v44 + 40) = v42;
        }
      }
      *(_QWORD *)(v2 + 104) = v68;
      v45 = (*(_DWORD *)(v2 + 28) ^ (8 * v66[0])) & 8;
      *(_QWORD *)(v2 + 96) = v40;
      *(_DWORD *)(v2 + 28) ^= v45;
      Endpoint = 0;
      *(_WORD *)(v2 + 114) = *(_WORD *)(*(_QWORD *)(v2 + 184) + 2LL);
LABEL_56:
      if ( Endpoint < 0 )
        goto LABEL_27;
      goto LABEL_16;
    }
    memset(&v72[1], 0, 0x28uLL);
    v41 = v68;
    v72[3] = v69;
    v72[0] = *(_QWORD *)(v68 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v68 + 48) + 184LL))(v72);
    if ( v41 != *(_QWORD *)(v2 + 40) )
      InetDereferenceAf(v41);
    Endpoint = -1073741305;
LABEL_27:
    v26 = *(void **)(v2 + 168);
    if ( v26 )
      ObfDereferenceObject(v26);
    if ( Endpoint >= 0 )
    {
      v27 = *(_QWORD *)(v2 + 80);
      if ( v27 )
      {
        Endpoint = WfpAleAuthorizeListen(v27, *(_QWORD *)(v2 + 96), v2);
        if ( Endpoint < 0 && (dword_1C01E4FD4 & 4) != 0 )
        {
          v55 = KfRaiseIrql(2u);
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
          {
            v56 = (*(_DWORD *)(v2 + 28) & 8) != 0;
            if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
              v57 = 23;
            else
              v57 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
            v58 = *(unsigned __int16 *)(v2 + 114);
            v59 = *(_QWORD *)(v2 + 96);
            v60 = *(_QWORD *)(v2 + 40);
            v80[1] = 0LL;
            v80[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v60, v56, v59, v58);
            v61 = SOCKADDR_SIZE(v57);
            Template_pqbqqqq(
              v62,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v80,
              v2,
              v61,
              v63,
              Endpoint,
              0,
              0,
              0);
          }
          KeLowerIrql(v55);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
