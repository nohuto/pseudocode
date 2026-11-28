/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0
 * Callers:
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0065F00 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     WfpAleAuthorizeListen @ 0x1C0067D6C (WfpAleAuthorizeListen.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     InetInspectCreateEndpoint @ 0x1C009C9D0 (InetInspectCreateEndpoint.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C009CAB0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0121F30 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C0128994 (McTemplateK0pqbqqqq.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r9d
  int Endpoint; // edi
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rdi
  unsigned int v19; // esi
  __int64 CompartmentUnderLock; // r14
  unsigned __int64 v21; // rsi
  unsigned __int16 v22; // cx
  __int64 v23; // r12
  __int64 v24; // rdi
  __int64 v25; // r15
  __int64 v26; // r15
  __int64 v27; // r14
  _QWORD *i; // rdi
  __int64 v29; // rax
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v36; // si
  __int64 v37; // rax
  char ProcessId; // al
  char v39; // al
  __int64 v40; // rcx
  UCHAR v41; // al
  char v42; // dl
  char v43; // r9
  __int64 v44; // rsi
  __int64 v45; // rdi
  __int16 v46; // cx
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  unsigned __int64 v50; // r13
  unsigned int v51; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v52; // rax
  ULONG_PTR *p_Signature; // r12
  unsigned __int64 v54; // rsi
  ULONG_PTR v55; // r12
  char *PoolWithTag; // rax
  char *v57; // rdi
  char v58; // cl
  struct _ERESOURCE *v59; // rcx
  int v60; // eax
  UCHAR v61; // al
  __int64 v62; // r8
  __int64 v63; // rdx
  KIRQL v64; // r14
  int v65; // ecx
  ADDRESS_FAMILY v66; // si
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 v69; // rcx
  UCHAR v70; // al
  __int64 v71; // r8
  char v72; // [rsp+28h] [rbp-E0h]
  __int16 v73[4]; // [rsp+38h] [rbp-D0h]
  __int64 v74; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v75; // [rsp+68h] [rbp-A0h] BYREF
  KIRQL v76; // [rsp+69h] [rbp-9Fh] BYREF
  _QWORD *v77; // [rsp+70h] [rbp-98h]
  __int16 v78; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v80; // [rsp+80h] [rbp-88h] BYREF
  __int64 v81; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v82[3]; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v84[6]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v85[6]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v86[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v87[2]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v88[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v89[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v90[2]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v91[2]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v92[2]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v93[2]; // [rsp+190h] [rbp+88h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    v77 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 152);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v2 + 40);
      v6 = *(_QWORD *)(v4 + 80);
      *(_QWORD *)(v2 + 88) = v6;
      v82[1] = v6;
      v82[0] = *(_QWORD *)(v5 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 248LL))(v82);
      Endpoint = 0;
      v9 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v34 = *(_QWORD *)(v2 + 168);
      if ( v34 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v34);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v36 = ThreadObjectCompartmentId;
      v37 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v37;
      if ( v37 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v86[0] = v2;
          v86[1] = 0LL;
          McTemplateK0pqbqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v86,
            v2,
            0,
            0LL,
            4,
            ProcessId,
            v36,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      v9 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v10 = *(_QWORD *)(v2 + 152);
      v11 = v2 + 80;
      if ( v10 )
      {
        v12 = *(_QWORD *)(v10 + 72);
        Endpoint = 0;
        *(_QWORD *)v11 = v12;
        *(_QWORD *)(v2 + 304) = *(_QWORD *)(v12 + 608);
        *(_QWORD *)(v12 + 608) = v2 + 256;
        *(_QWORD *)(v12 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 296) = 1;
      }
      else
      {
        Endpoint = InetInspectCreateEndpoint(
                     v2,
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
LABEL_9:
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
              v33 = *(_QWORD *)(v2 + 104);
              v85[3] = v15;
              v85[0] = *(_QWORD *)(v33 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 176LL))(v85);
            }
            v16 = *(_QWORD *)(v2 + 152);
            *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v2 + 28) ^ *(_DWORD *)(v16 + 12)) & 8;
            *(_WORD *)(v2 + 114) = *(_WORD *)(v16 + 106);
LABEL_16:
            v17 = *(_QWORD *)(v2 + 152);
            if ( v17 && (*(_DWORD *)(v17 + 12) & 1) != 0 )
            {
              *(_DWORD *)(v2 + 312) = *(_DWORD *)(v17 + 264);
              v18 = TcpCompartmentSet;
              v19 = **(_DWORD **)(v2 + 88);
              if ( v19 == 1 )
              {
                CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
              }
              else
              {
                RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v79, &v76);
                CompartmentUnderLock = InetGetCompartmentUnderLock(v18, v19, 0LL);
                RtlReleaseScalableReadLock((__int64)v18, v79, v76);
              }
              v21 = v2 + 120;
              v22 = __ROR2__(*(_WORD *)(v2 + 114), 8);
              v23 = *(_QWORD *)(v2 + 152) + 112LL;
              v24 = (unsigned __int8)v22;
              v25 = *(_QWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 8 * ((unsigned __int64)v22 >> 8) + 232);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &LockHandle);
              while ( *(_DWORD *)(v25 + 8) )
                ;
              v26 = *(_QWORD *)(v25 + 24);
              v27 = 3 * v24;
              for ( i = (_QWORD *)(v26 + 8 * (3 * v24 + 1));
                    (*i & 0xFFFFFFFFFFFFFFFCuLL) != v23;
                    i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                ;
              }
              if ( (*(_DWORD *)(v26 + 8 * v27) & 8) != 0 )
              {
                v50 = *i & 0xFFFFFFFFFFFFFFFCuLL;
                v51 = ComputeHashKey(
                        *(unsigned __int16 *)(v50 + 10),
                        *(unsigned __int16 *)(v50 + 12),
                        *(_QWORD *)(v50 + 16));
                v52 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 8 * v27 + 16), v51, 0LL);
                if ( v52 )
                {
                  p_Signature = &v52[-1].Signature;
                  if ( v52[-1].Signature == v50 )
                  {
                    RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 8 * v27 + 16), v52, 0LL);
                    ExFreePoolWithTag(p_Signature, 0);
                  }
                }
              }
              *(_QWORD *)v21 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              *i = v21 | 2;
              v29 = *(_QWORD *)v21;
              if ( *(_QWORD *)v21 && (v29 & 3) == 0 )
                *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v21;
              if ( (*(_DWORD *)(v26 + 8 * v27) & 8) != 0 )
              {
                v54 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
                v55 = (unsigned int)ComputeHashKey(
                                      *(unsigned __int16 *)(v54 + 10),
                                      *(unsigned __int16 *)(v54 + 12),
                                      *(_QWORD *)(v54 + 16));
                if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 8 * v27 + 16), v55, 0LL) )
                {
                  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
                  v57 = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    memset(PoolWithTag, 0, 0x20uLL);
                    *(_QWORD *)v57 = v54;
                    RtlInsertEntryHashTable(
                      *(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 8 * v27 + 16),
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v57 + 8),
                      (unsigned int)v55,
                      0LL);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
              {
                v58 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                v89[1] = 0LL;
                *(_QWORD *)v73 = *(_QWORD *)(v2 + 152);
                v89[0] = v2;
                McTemplateK0phqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_REPLACE_PORT,
                  (unsigned int)v89,
                  v2,
                  v58,
                  0,
                  v73[0]);
              }
              v30 = *(_QWORD *)(v2 + 152);
              Endpoint = 0;
              *(_BYTE *)(v2 + 161) = 1;
              *(_DWORD *)(v30 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v59 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              if ( v9 )
                v60 = InetAcquirePortFromReservation(
                        v59,
                        *(_QWORD *)(v2 + 168),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        *(_QWORD *)(v2 + 96),
                        v2 + 120,
                        2);
              else
                v60 = InetAcquirePort(
                        v59,
                        *(_QWORD *)(v2 + 168),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        *(_QWORD *)(v2 + 96),
                        v2 + 120,
                        2,
                        0);
              Endpoint = v60;
              if ( v60 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v60);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
                {
                  v91[0] = v2;
                  v91[1] = 0LL;
                  v61 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
                  McTemplateK0pqbqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                    (unsigned int)v91,
                    v2,
                    v61,
                    v62,
                    Endpoint,
                    0,
                    0,
                    0);
                }
              }
              else
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
                {
                  v90[1] = 0LL;
                  v72 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v90[0] = v2;
                  McTemplateK0phqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_ACQUIRE_PORT,
                    (unsigned int)v90,
                    v2,
                    v72,
                    0,
                    0);
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_31;
          }
          LOBYTE(v7) = (*(_BYTE *)(v2 + 250) & 4) != 0;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (int)&TcpInetTransport,
                       *(_QWORD *)(v2 + 40),
                       *(int **)(v2 + 88),
                       v7,
                       *(SOCKADDR_IN6 **)(v2 + 184),
                       (__int64)&v78,
                       (__int64)&v75,
                       &v80,
                       &v81);
          if ( Endpoint >= 0 )
          {
            v44 = v81;
            if ( v81 && (unsigned int)(*(_DWORD *)(v81 + 24) - 3) <= 1 )
            {
              memset(&v84[1], 0, 0x28uLL);
              v45 = v80;
              v84[3] = v81;
              v84[0] = *(_QWORD *)(v80 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v80 + 48) + 184LL))(v84);
              if ( v45 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v45);
              Endpoint = -1073741305;
              goto LABEL_31;
            }
            v46 = v78;
            v47 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v78;
            if ( v46 != *(_WORD *)(v47 + 24) )
            {
              if ( v46 )
              {
                v48 = *(_QWORD *)v11;
                if ( *(_DWORD *)(*(_QWORD *)v11 + 24LL) == 6 && (*(_DWORD *)(v48 + 32) & 0x10) == 0 )
                  *(_WORD *)(v48 + 40) = v46;
              }
            }
            Endpoint = 0;
            *(_QWORD *)(v2 + 104) = v80;
            v49 = (*(_DWORD *)(v2 + 28) ^ (8 * v75)) & 8;
            *(_QWORD *)(v2 + 96) = v44;
            *(_DWORD *)(v2 + 28) ^= v49;
            *(_WORD *)(v2 + 114) = *(_WORD *)(*(_QWORD *)(v2 + 184) + 2LL);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v40 = *(_QWORD *)(v2 + 40);
            v88[0] = v2;
            v88[1] = 0LL;
            v41 = SOCKADDR_SIZE(*(_WORD *)(v40 + 24));
            McTemplateK0pqbqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
              (unsigned int)v88,
              v2,
              v41,
              v2 + 184,
              Endpoint,
              v43,
              0,
              v42);
          }
          if ( Endpoint >= 0 )
            goto LABEL_16;
LABEL_31:
          a1 = v77;
          goto LABEL_32;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
        {
          v39 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v87[0] = v2;
          v87[1] = 0LL;
          McTemplateK0pqbqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
            (unsigned int)v87,
            v2,
            0,
            0LL,
            Endpoint,
            v39,
            0,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_31;
      goto LABEL_9;
    }
LABEL_32:
    v31 = *(void **)(v2 + 168);
    if ( v31 )
      ObfDereferenceObject(v31);
    if ( Endpoint >= 0 )
    {
      v32 = *(_QWORD *)(v2 + 80);
      if ( v32 )
      {
        Endpoint = WfpAleAuthorizeListen(*(_QWORD *)(v2 + 80), *(_QWORD *)(v2 + 96), v2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          LODWORD(v74) = Endpoint;
          v92[0] = v2;
          v92[1] = 0LL;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v92,
            v2,
            v32,
            10,
            Endpoint >= 0,
            v74);
        }
        if ( Endpoint < 0 && (dword_1C01F6F34 & 4) != 0 )
        {
          v64 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
          {
            v65 = (*(_DWORD *)(v2 + 28) >> 3) & 1;
            if ( v65 )
              v66 = 23;
            else
              v66 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
            v67 = *(unsigned __int16 *)(v2 + 114);
            v68 = *(_QWORD *)(v2 + 96);
            LOBYTE(v63) = v65;
            v69 = *(_QWORD *)(v2 + 40);
            v93[1] = 0LL;
            v93[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v69, v63, v68, v67);
            v70 = SOCKADDR_SIZE(v66);
            McTemplateK0pqbqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v93,
              v2,
              v70,
              v71,
              Endpoint,
              0,
              0,
              0);
          }
          KeLowerIrql(v64);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
