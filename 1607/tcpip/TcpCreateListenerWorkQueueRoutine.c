/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0
 * Callers:
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     InetReplacePortEndpoint @ 0x1C0087704 (InetReplacePortEndpoint.c)
 *     WfpAleAuthorizeListen @ 0x1C0090964 (WfpAleAuthorizeListen.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0093064 (_InetFindAndReferenceCompartmentAf.c)
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011D0CC (InetTraceFailData.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_pqbqqqqx @ 0x1C0124BB8 (Template_pqbqqqqx.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v7; // di
  __int64 v8; // rax
  int Endpoint; // r14d
  unsigned __int8 ProcessId; // al
  __int64 v11; // rcx
  char v12; // bl
  char ProcessStartKey; // al
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // r12
  unsigned __int8 v19; // al
  __int64 v20; // rcx
  char v21; // bl
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int8 v29; // al
  __int64 v30; // rcx
  char v31; // di
  __int16 v32; // bx
  UCHAR v33; // al
  char v34; // dl
  int v35; // ecx
  __int64 v36; // rcx
  _QWORD *CompartmentContext; // rax
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int16 v42; // cx
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // ebx
  char v47; // al
  struct _ERESOURCE *v48; // rcx
  int v49; // eax
  int v50; // ecx
  UCHAR v51; // al
  int v52; // ecx
  __int64 v53; // r8
  void *v54; // rcx
  __int64 v55; // rcx
  KIRQL v56; // di
  _BOOL8 v57; // rdx
  ADDRESS_FAMILY v58; // bx
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // rcx
  UCHAR v62; // al
  int v63; // ecx
  __int64 v64; // r8
  char v65; // [rsp+28h] [rbp-E0h]
  __int16 v66[4]; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v68; // [rsp+70h] [rbp-98h]
  __int64 v69; // [rsp+78h] [rbp-90h] BYREF
  __int64 v70; // [rsp+80h] [rbp-88h] BYREF
  __int64 v71; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v72[6]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v73[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v74[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v75[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v76[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v77[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v78[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v79[2]; // [rsp+120h] [rbp+18h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    v68 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 152);
    if ( v4 )
    {
      v15 = *(_QWORD *)(v2 + 40);
      v16 = *(_QWORD *)(v4 + 80);
      *(_QWORD *)(v2 + 88) = v16;
      v72[1] = v16;
      v72[0] = *(_QWORD *)(v15 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 248LL))(v72);
      Endpoint = 0;
      v14 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v5 = *(_QWORD *)(v2 + 168);
      if ( v5 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v5);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v7 = ThreadObjectCompartmentId;
      v8 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v8;
      if ( v8 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v11 = *(_QWORD *)(v2 + 48);
          v12 = ProcessId;
          v73[0] = v2;
          v73[1] = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v11);
          Template_pqbqqqqx(
            *(_QWORD *)(v2 + 40),
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v73,
            v2,
            0,
            0LL,
            4,
            v12,
            v7,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
            ProcessStartKey);
        }
      }
      v14 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v17 = *(_QWORD *)(v2 + 152);
      v18 = (__int64 *)(v2 + 80);
      if ( v17 )
      {
        v23 = *(_QWORD *)(v17 + 72);
        Endpoint = 0;
        *v18 = v23;
        *(_QWORD *)(v2 + 304) = *(_QWORD *)(v23 + 560);
        *(_QWORD *)(v23 + 560) = v2 + 256;
        *(_QWORD *)(v23 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 296) = 1;
      }
      else
      {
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
        if ( Endpoint >= 0 )
        {
LABEL_22:
          v24 = *(_QWORD *)(v2 + 152);
          if ( v24 && (*(_DWORD *)(v24 + 12) & 1) != 0 )
          {
            *(_WORD *)(v2 + 112) = *(_WORD *)(v24 + 104);
            v25 = *(_QWORD *)(v24 + 96);
            *(_QWORD *)(v2 + 104) = v25;
            if ( v25 != *(_QWORD *)(v2 + 40) )
              CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 16), 1);
            v26 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 88LL);
            *(_QWORD *)(v2 + 96) = v26;
            if ( v26 )
            {
              v27 = *(_QWORD *)(v2 + 104);
              v72[3] = v26;
              v72[0] = *(_QWORD *)(v27 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v27 + 48) + 176LL))(v72);
            }
            v28 = *(_QWORD *)(v2 + 152);
            *(_DWORD *)(v2 + 28) ^= ((unsigned __int8)*(_DWORD *)(v2 + 28) ^ (unsigned __int8)*(_DWORD *)(v28 + 12)) & 8;
            *(_WORD *)(v2 + 114) = *(_WORD *)(v28 + 106);
LABEL_34:
            v36 = *(_QWORD *)(v2 + 152);
            if ( v36 && (*(_DWORD *)(v36 + 12) & 1) != 0 )
            {
              *(_DWORD *)(v2 + 312) = *(_DWORD *)(v36 + 264);
              CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
              InetReplacePortEndpoint(
                *CompartmentContext,
                *(unsigned __int16 *)(v2 + 114),
                *(_QWORD *)(v2 + 152) + 112,
                v2 + 120,
                2);
              if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
              {
                v38 = *(unsigned __int16 *)(v2 + 114);
                LOWORD(v38) = __ROR2__(v38, 8);
                v76[1] = 0LL;
                *(_QWORD *)v66 = *(_QWORD *)(v2 + 152);
                v76[0] = v2;
                Template_phqp(v38, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v76, v2, v38, 0, v66[0]);
              }
              v39 = *(_QWORD *)(v2 + 152);
              Endpoint = 0;
              *(_BYTE *)(v2 + 161) = 1;
              *(_DWORD *)(v39 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v46 = 0;
              v47 = *(_BYTE *)(v2 + 250);
              if ( *(char *)(v2 + 249) < 0 )
                v46 = 2;
              if ( (v47 & 0x40) != 0 )
                v46 |= 4u;
              if ( (v47 & 1) != 0 )
                v46 |= 0x20u;
              v48 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
              if ( v14 )
                v49 = InetAcquirePortFromReservation(
                        v48,
                        *(_QWORD *)(v2 + 168),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        *(_QWORD *)(v2 + 96),
                        v2 + 120,
                        2);
              else
                v49 = InetAcquirePort(
                        v48,
                        v46,
                        *v18,
                        *(_QWORD *)(v2 + 48),
                        *(_QWORD *)(v2 + 168),
                        (_WORD *)(v2 + 114),
                        *(_WORD *)(v2 + 112),
                        *(_QWORD *)(v2 + 96),
                        v2 + 120,
                        2u,
                        0);
              Endpoint = v49;
              if ( v49 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v49);
                if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
                {
                  v78[0] = v2;
                  v78[1] = 0LL;
                  v51 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
                  Template_pqbqqqqx(
                    v52,
                    (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                    (unsigned int)v78,
                    v2,
                    v51,
                    v53,
                    Endpoint,
                    0,
                    0,
                    0,
                    0);
                }
              }
              else
              {
                if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
                {
                  v77[1] = 0LL;
                  v65 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v77[0] = v2;
                  Template_phqp(v50, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v77, v2, v65, 0, 0);
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_68;
          }
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (int)&TcpInetTransport,
                       *(_QWORD *)(v2 + 40),
                       *(int **)(v2 + 88),
                       (*(unsigned __int8 *)(v2 + 249) >> 2) & 1,
                       *(SOCKADDR_IN6 **)(v2 + 184),
                       (__int64)&v69,
                       (__int64)&v67,
                       &v70,
                       &v71);
          if ( Endpoint >= 0 )
          {
            v40 = v71;
            if ( v71 && (unsigned int)(*(_DWORD *)(v71 + 24) - 3) <= 1 )
            {
              memset(&v72[1], 0, 0x28uLL);
              v41 = v70;
              v72[3] = v71;
              v72[0] = *(_QWORD *)(v70 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v70 + 48) + 184LL))(v72);
              if ( v41 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v41);
              Endpoint = -1073741305;
              goto LABEL_68;
            }
            v42 = v69;
            v43 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v69;
            if ( v42 != *(_WORD *)(v43 + 24) )
            {
              if ( v42 )
              {
                v44 = *v18;
                if ( *(_DWORD *)(*v18 + 24) == 6 && (*(_DWORD *)(v44 + 32) & 0x10) == 0 )
                  *(_WORD *)(v44 + 40) = v42;
              }
            }
            *(_QWORD *)(v2 + 104) = v70;
            v45 = (*(_DWORD *)(v2 + 28) ^ (8 * (unsigned __int8)v67)) & 8;
            *(_QWORD *)(v2 + 96) = v40;
            *(_DWORD *)(v2 + 28) ^= v45;
            Endpoint = 0;
            *(_WORD *)(v2 + 114) = *(_WORD *)(*(_QWORD *)(v2 + 184) + 2LL);
          }
          else if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
          {
            v29 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v30 = *(_QWORD *)(v2 + 40);
            v31 = v29;
            v75[0] = v2;
            v75[1] = 0LL;
            v32 = *(_WORD *)(v30 + 24);
            PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
            v33 = SOCKADDR_SIZE(v32);
            Template_pqbqqqqx(
              v35,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
              (unsigned int)v75,
              v2,
              v33,
              v2 + 184,
              Endpoint,
              v31,
              0,
              v32,
              v34);
          }
          if ( Endpoint >= 0 )
            goto LABEL_34;
LABEL_68:
          a1 = v68;
          goto LABEL_69;
        }
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
        {
          v19 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v20 = *(_QWORD *)(v2 + 48);
          v21 = v19;
          v74[0] = v2;
          v74[1] = 0LL;
          v22 = PsGetProcessStartKey(v20);
          Template_pqbqqqqx(
            *(_QWORD *)(v2 + 40),
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
            (unsigned int)v74,
            v2,
            0,
            0LL,
            Endpoint,
            v21,
            0,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
            v22);
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_68;
      goto LABEL_22;
    }
LABEL_69:
    v54 = *(void **)(v2 + 168);
    if ( v54 )
      ObfDereferenceObject(v54);
    if ( Endpoint >= 0 )
    {
      v55 = *(_QWORD *)(v2 + 80);
      if ( v55 )
      {
        Endpoint = WfpAleAuthorizeListen(v55, *(_QWORD *)(v2 + 96), v2);
        if ( Endpoint < 0 && (dword_1C01CFF34 & 4) != 0 )
        {
          v56 = KfRaiseIrql(2u);
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
          {
            v57 = ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0;
            if ( ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0 )
              v58 = 23;
            else
              v58 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
            v59 = *(unsigned __int16 *)(v2 + 114);
            v60 = *(_QWORD *)(v2 + 96);
            v61 = *(_QWORD *)(v2 + 40);
            v79[1] = 0LL;
            v79[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v61, v57, v60, v59);
            v62 = SOCKADDR_SIZE(v58);
            Template_pqbqqqqx(
              v63,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v79,
              v2,
              v62,
              v64,
              Endpoint,
              0,
              0,
              0,
              0);
          }
          KeLowerIrql(v56);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
