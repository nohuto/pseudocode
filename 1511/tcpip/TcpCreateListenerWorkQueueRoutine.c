/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0
 * Callers:
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 * Callees:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     WfpAleAuthorizeListen @ 0x1C0054A68 (WfpAleAuthorizeListen.c)
 *     InetReplacePortEndpoint @ 0x1C00660E4 (InetReplacePortEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetInspectCreateEndpoint @ 0x1C00A81D0 (InetInspectCreateEndpoint.c)
 *     InetAcquirePortFromReservation @ 0x1C00B815C (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0117DFC (InetTraceFailData.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C011E7A4 (Template_pqbqqqq.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  int Endpoint; // edi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int16 v19; // dx
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int ThreadObjectCompartmentId; // eax
  char v26; // si
  __int64 v27; // rax
  char ProcessId; // al
  char v29; // al
  __int64 v30; // rcx
  UCHAR v31; // al
  char v32; // dl
  int v33; // ecx
  char v34; // r9
  __int64 v35; // rdi
  __int64 v36; // rsi
  int v37; // eax
  int v38; // ecx
  int v39; // ecx
  char v40; // al
  int v41; // eax
  int v42; // ecx
  UCHAR v43; // al
  int v44; // ecx
  __int64 v45; // r8
  KIRQL v46; // r14
  _BOOL8 v47; // rdx
  ADDRESS_FAMILY v48; // si
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  UCHAR v52; // al
  int v53; // ecx
  __int64 v54; // r8
  char v55; // [rsp+20h] [rbp-E0h]
  __int16 v56[4]; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v58; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v61[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v62[6]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v63[6]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v64[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v65[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v66[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v67[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v68[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v69[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v70[2]; // [rsp+150h] [rbp+50h] BYREF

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
      v61[1] = v6;
      v61[0] = *(_QWORD *)(v5 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 248LL))(v61);
      Endpoint = 0;
      v9 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v24 = *(_QWORD *)(v2 + 168);
      if ( v24 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v24, 0LL);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v26 = ThreadObjectCompartmentId;
      v27 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v27;
      if ( v27 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v68[0] = v2;
          v68[1] = 0LL;
          Template_pqbqqqq(
            *(_QWORD *)(v2 + 40),
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v68,
            v2,
            0,
            0LL,
            4,
            ProcessId,
            v26,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      v9 = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_22;
    v10 = *(_QWORD *)(v2 + 152);
    v11 = (__int64 *)(v2 + 80);
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 72);
      Endpoint = 0;
      *v11 = v12;
      *(_QWORD *)(v2 + 304) = *(_QWORD *)(v12 + 560);
      *(_QWORD *)(v12 + 560) = v2 + 256;
      *(_QWORD *)(v12 + 320) = v2;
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
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
      {
        v29 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v66[0] = v2;
        v66[1] = 0LL;
        Template_pqbqqqq(
          *(_QWORD *)(v2 + 40),
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
          (unsigned int)v66,
          v2,
          0,
          0LL,
          Endpoint,
          v29,
          0,
          *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
      }
LABEL_8:
      if ( Endpoint < 0 )
        goto LABEL_22;
    }
    v13 = *(_QWORD *)(v2 + 152);
    if ( v13 && (*(_DWORD *)(v13 + 12) & 1) != 0 )
    {
      *(_WORD *)(v2 + 112) = *(_WORD *)(v13 + 104);
      v14 = *(_QWORD *)(v13 + 96);
      *(_QWORD *)(v2 + 104) = v14;
      if ( v14 != *(_QWORD *)(v2 + 40) )
        CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 16), 1LL);
      v15 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 88LL);
      *(_QWORD *)(v2 + 96) = v15;
      if ( v15 )
      {
        v23 = *(_QWORD *)(v2 + 104);
        v63[3] = v15;
        v63[0] = *(_QWORD *)(v23 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 176LL))(v63);
      }
      v16 = *(_QWORD *)(v2 + 152);
      v17 = ((unsigned __int8)*(_DWORD *)(v2 + 28) ^ (unsigned __int8)*(_DWORD *)(v16 + 12)) & 8;
      *(_DWORD *)(v2 + 28) ^= v17;
      *(_WORD *)(v2 + 114) = *(_WORD *)(v16 + 106);
LABEL_16:
      v18 = *(_QWORD *)(v2 + 152);
      if ( v18 && (*(_DWORD *)(v18 + 12) & 1) != 0 )
      {
        v19 = *(_WORD *)(v2 + 114);
        *(_DWORD *)(v2 + 312) = *(_DWORD *)(v18 + 264);
        InetReplacePortEndpoint(v17, v19, v18 + 112, v2 + 120, 2u);
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
        {
          v38 = *(unsigned __int16 *)(v2 + 114);
          LOWORD(v38) = __ROR2__(v38, 8);
          v70[1] = 0LL;
          *(_QWORD *)v56 = *(_QWORD *)(v2 + 152);
          v70[0] = v2;
          Template_phqp(v38, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v70, v2, v38, 0, v56[0]);
        }
        v20 = *(_QWORD *)(v2 + 152);
        Endpoint = 0;
        *(_BYTE *)(v2 + 161) = 1;
        *(_DWORD *)(v20 + 12) &= ~1u;
        *(_DWORD *)(v2 + 28) |= 1u;
      }
      else
      {
        v39 = 0;
        v40 = *(_BYTE *)(v2 + 250);
        if ( *(char *)(v2 + 249) < 0 )
          v39 = 2;
        if ( (v40 & 0x40) != 0 )
          v39 |= 4u;
        if ( (v40 & 1) != 0 )
          v39 |= 0x20u;
        if ( v9 )
          v41 = InetAcquirePortFromReservation(
                  TcpPortPool,
                  *(_QWORD *)(v2 + 168),
                  v2 + 114,
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 88),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2);
        else
          v41 = InetAcquirePort(
                  TcpPortPool,
                  v39,
                  *v11,
                  *(_QWORD *)(v2 + 48),
                  *(_QWORD *)(v2 + 168),
                  (_WORD *)(v2 + 114),
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 88),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2u,
                  0);
        Endpoint = v41;
        if ( v41 < 0 )
        {
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v41, v7);
          if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
          {
            v67[0] = v2;
            v67[1] = 0LL;
            v43 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
            Template_pqbqqqq(
              v44,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
              (unsigned int)v67,
              v2,
              v43,
              v45,
              Endpoint,
              0,
              0,
              0);
          }
        }
        else
        {
          if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
          {
            v69[1] = 0LL;
            v55 = __ROR2__(*(_WORD *)(v2 + 114), 8);
            v69[0] = v2;
            Template_phqp(v42, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v69, v2, v55, 0, 0);
          }
          *(_DWORD *)(v2 + 28) |= 1u;
        }
      }
      goto LABEL_22;
    }
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (int)&TcpInetTransport,
                 *(_QWORD *)(v2 + 40),
                 *(int **)(v2 + 88),
                 (*(unsigned __int8 *)(v2 + 249) >> 2) & 1,
                 *(SOCKADDR_IN6 **)(v2 + 184),
                 (__int64)&v58,
                 (__int64)&v57,
                 &v59,
                 &v60);
    if ( Endpoint < 0 )
    {
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v30 = *(_QWORD *)(v2 + 40);
        v64[0] = v2;
        v64[1] = 0LL;
        v31 = SOCKADDR_SIZE(*(_WORD *)(v30 + 24));
        Template_pqbqqqq(
          v33,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
          (unsigned int)v64,
          v2,
          v31,
          v2 + 184,
          Endpoint,
          v34,
          0,
          v32);
      }
LABEL_54:
      if ( Endpoint < 0 )
        goto LABEL_22;
      goto LABEL_16;
    }
    v35 = v60;
    if ( !v60 || (unsigned int)(*(_DWORD *)(v60 + 24) - 3) > 1 )
    {
      *(_WORD *)(v2 + 112) = v58;
      *(_QWORD *)(v2 + 104) = v59;
      v37 = (*(_DWORD *)(v2 + 28) ^ (8 * v57)) & 8;
      *(_QWORD *)(v2 + 96) = v35;
      *(_DWORD *)(v2 + 28) ^= v37;
      Endpoint = 0;
      v17 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 184) + 2LL);
      *(_WORD *)(v2 + 114) = v17;
      goto LABEL_54;
    }
    memset(&v62[1], 0, 0x28uLL);
    v36 = v59;
    v62[3] = v60;
    v62[0] = *(_QWORD *)(v59 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v59 + 48) + 184LL))(v62);
    if ( v36 != *(_QWORD *)(v2 + 40) )
      InetDereferenceAf(v36);
    Endpoint = -1073741305;
LABEL_22:
    v21 = *(void **)(v2 + 168);
    if ( v21 )
      ObfDereferenceObject(v21);
    if ( Endpoint >= 0 )
    {
      v22 = *(_QWORD *)(v2 + 80);
      if ( v22 )
      {
        Endpoint = WfpAleAuthorizeListen(v22, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114), v7, (_SLIST_ENTRY *)v2);
        if ( Endpoint < 0 && (dword_1C01BECB4 & 4) != 0 )
        {
          v46 = KfRaiseIrql(2u);
          if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
          {
            v47 = ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0;
            if ( ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0 )
              v48 = 23;
            else
              v48 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
            v49 = *(unsigned __int16 *)(v2 + 114);
            v50 = *(_QWORD *)(v2 + 96);
            v51 = *(_QWORD *)(v2 + 40);
            v65[1] = 0LL;
            v65[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v51, v47, v50, v49);
            v52 = SOCKADDR_SIZE(v48);
            Template_pqbqqqq(
              v53,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v65,
              v2,
              v52,
              v54,
              Endpoint,
              0,
              0,
              0);
          }
          KeLowerIrql(v46);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, Endpoint);
  }
  while ( a1 );
}
