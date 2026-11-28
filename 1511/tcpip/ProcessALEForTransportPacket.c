/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C0011BF0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeReceive @ 0x1C000FF40 (WfpAleAuthorizeReceive.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0015D10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C007C6DC (GetV6TupleKeyFromEmbeddedPacket.c)
 *     WFPDatagramDataShimV4 @ 0x1C00BBE58 (WFPDatagramDataShimV4.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01143E8 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C01313AC (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0131B80 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0132A30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV6 @ 0x1C0133548 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0134514 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleInitializeEpochContext @ 0x1C013AA80 (WfpAleInitializeEpochContext.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014507C (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0145204 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C014D8C0 (WPP_SF_sd_ea_1C014D8C0.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        unsigned int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        __int64 a25,
        _QWORD *a26)
{
  unsigned int v26; // edi
  __int64 v27; // r13
  int v28; // ebx
  __int64 v29; // r10
  __int64 *v30; // r12
  unsigned __int64 v31; // r14
  __int64 v32; // r8
  int v33; // esi
  BOOL v34; // r15d
  __int64 v35; // rcx
  int v36; // r9d
  unsigned __int8 *DataBuffer; // rcx
  int v38; // r14d
  struct _NET_BUFFER *FirstNetBuffer; // rax
  char *p_Storage; // r8
  unsigned int v41; // edx
  int v42; // r11d
  PNET_BUFFER v43; // rcx
  _BYTE *v44; // rax
  char v45; // cl
  _BYTE *v46; // rax
  _BYTE *v47; // rbx
  char v48; // al
  bool v49; // zf
  __int64 TupleStateEntry; // rdi
  unsigned int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r15
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned int v57; // eax
  TraceLoggingHProvider v58; // rcx
  __int64 v59; // r8
  const char *v60; // rdx
  __int64 *v62; // rdx
  __int64 v63; // r15
  int v64; // ebx
  char v65; // r12
  __int64 v66; // rax
  __int64 v67; // rcx
  int v68; // r8d
  const char *v69; // rdx
  __int64 v70; // r14
  unsigned int **v71; // rax
  unsigned __int16 v72; // si
  unsigned __int16 v73; // r13
  __int64 *v74; // rax
  __int64 v75; // rcx
  unsigned int v76; // r15d
  __int64 v77; // rbx
  __int64 v78; // rax
  int v79; // ecx
  signed __int32 v80; // eax
  signed __int32 v81; // ett
  _QWORD *v82; // r9
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // r8
  int v86; // r15d
  __int64 v87; // rcx
  __int64 v88; // rbx
  char v89; // r12
  unsigned __int8 v90; // r13
  int v91; // r14d
  __int64 v92; // rax
  unsigned __int16 v93; // si
  __int64 v94; // rcx
  int v95; // eax
  int v96; // [rsp+30h] [rbp-100h]
  int v97; // [rsp+38h] [rbp-F8h]
  unsigned __int16 v99; // [rsp+B2h] [rbp-7Eh]
  char v100; // [rsp+B4h] [rbp-7Ch] BYREF
  char v101; // [rsp+B5h] [rbp-7Bh] BYREF
  int v102; // [rsp+B8h] [rbp-78h] BYREF
  char v103; // [rsp+BCh] [rbp-74h]
  char v104[3]; // [rsp+BDh] [rbp-73h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-70h]
  unsigned int v106; // [rsp+C8h] [rbp-68h]
  __int64 v107; // [rsp+D0h] [rbp-60h]
  int v108[2]; // [rsp+D8h] [rbp-58h]
  NET_BUFFER_LIST *netBufferList; // [rsp+E0h] [rbp-50h]
  int v110; // [rsp+E8h] [rbp-48h]
  __int64 v111; // [rsp+F0h] [rbp-40h]
  __int64 v112; // [rsp+F8h] [rbp-38h] BYREF
  HANDLE injectionContext[2]; // [rsp+100h] [rbp-30h] BYREF
  _QWORD *v114; // [rsp+110h] [rbp-20h]
  char v115[8]; // [rsp+118h] [rbp-18h] BYREF
  __int64 *v116; // [rsp+120h] [rbp-10h]
  __int64 v117; // [rsp+128h] [rbp-8h]
  _DWORD *v118; // [rsp+130h] [rbp+0h]
  BOOL v119; // [rsp+138h] [rbp+8h]
  __int64 v120; // [rsp+140h] [rbp+10h]
  __int64 v121; // [rsp+148h] [rbp+18h]
  __int64 v122; // [rsp+150h] [rbp+20h]
  __int64 v123; // [rsp+158h] [rbp+28h]
  __int64 v124; // [rsp+160h] [rbp+30h]
  int v125; // [rsp+168h] [rbp+38h] BYREF
  __int64 v126; // [rsp+170h] [rbp+40h]
  int v127; // [rsp+178h] [rbp+48h] BYREF
  __int64 v128; // [rsp+180h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+188h] [rbp+58h] BYREF
  __int16 Buf1; // [rsp+1A0h] [rbp+70h] BYREF
  __int64 v131; // [rsp+1A2h] [rbp+72h]
  __int64 v132; // [rsp+1AAh] [rbp+7Ah]
  _QWORD v133[2]; // [rsp+1B2h] [rbp+82h] BYREF
  int v134; // [rsp+1C2h] [rbp+92h]
  __int16 v135; // [rsp+1C6h] [rbp+96h]
  char v136; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v137; // [rsp+1C9h] [rbp+99h]
  __int64 v138; // [rsp+1D1h] [rbp+A1h]
  __int64 v139; // [rsp+1D9h] [rbp+A9h]
  __int64 v140; // [rsp+1E1h] [rbp+B1h]
  __int16 v141; // [rsp+1E9h] [rbp+B9h]
  char v142; // [rsp+1EBh] [rbp+BBh]
  char v143; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v144; // [rsp+1F1h] [rbp+C1h]
  __int64 v145; // [rsp+1F9h] [rbp+C9h]
  __int64 v146; // [rsp+201h] [rbp+D1h]
  __int64 v147; // [rsp+209h] [rbp+D9h]
  __int64 v148; // [rsp+211h] [rbp+E1h]
  __int64 v149; // [rsp+219h] [rbp+E9h]
  int v150; // [rsp+221h] [rbp+F1h]
  __int16 v151; // [rsp+225h] [rbp+F5h]
  char v152; // [rsp+227h] [rbp+F7h]
  _QWORD v153[5]; // [rsp+228h] [rbp+F8h] BYREF
  char v154; // [rsp+250h] [rbp+120h] BYREF
  char Storage; // [rsp+258h] [rbp+128h] BYREF
  _BYTE v156[40]; // [rsp+260h] [rbp+130h] BYREF

  v26 = 0;
  v27 = a6;
  LOWORD(v28) = a3;
  v29 = a9;
  v30 = a1;
  v31 = a2;
  v32 = a25;
  v33 = 0;
  v118 = a7;
  v34 = 0;
  v121 = a10;
  v120 = a11;
  v117 = a12;
  v122 = a22;
  v116 = a1;
  v35 = *a1;
  v111 = a23;
  v36 = a8;
  v106 = a2;
  v114 = a26;
  v99 = v28;
  v123 = a6;
  *(_QWORD *)v108 = a8;
  v105 = a9;
  netBufferList = a13;
  v107 = a25;
  v110 = 1;
  LODWORD(v112) = 0;
  v102 = 1;
  injectionContext[0] = 0LL;
  if ( v35 && (*(_DWORD *)(v35 + 32) & 0x10) != 0 )
    v34 = a2 == 6;
  if ( a15 )
    goto LABEL_59;
  v101 = 1;
  v124 = 0LL;
  if ( a2 == 6 )
  {
    if ( !v35 )
    {
      GetTupleKey((unsigned __int16)v28, **(_QWORD **)(a8 + 16), a9, 6, a4, a5, 0, v156);
      WfpAleGetTupleStateEntry(v156);
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(v35 + 32) & 0x10) == 0 )
    {
LABEL_58:
      v33 = -1073741790;
      goto LABEL_88;
    }
  }
  *(_DWORD *)a6 = 0;
  if ( (_WORD)v28 == 2 )
  {
    if ( a2 != 1 )
      goto LABEL_50;
LABEL_14:
    DataBuffer = a14;
    v38 = 1;
    FirstNetBuffer = a13->FirstNetBuffer;
    *(_DWORD *)a6 = 0;
    if ( !a14 )
    {
      v28 = (unsigned __int16)v28;
      if ( (unsigned __int16)v28 == 2 )
      {
        if ( FirstNetBuffer->DataLength < 8 )
          goto LABEL_32;
        p_Storage = &Storage;
      }
      else
      {
        if ( (unsigned __int16)v28 != 23 || FirstNetBuffer->DataLength < 8 )
          goto LABEL_32;
        p_Storage = &v154;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, p_Storage, 4u, 0);
      if ( !DataBuffer )
        goto LABEL_32;
      v32 = v107;
      v36 = v108[0];
      v29 = v105;
    }
    v41 = *DataBuffer;
    v28 = (unsigned __int16)v28;
    if ( (unsigned __int16)v28 == 2 )
    {
      if ( (((_BYTE)v41 - 3) & 0xF6) != 0 )
      {
        v38 = 0;
        if ( (unsigned __int8)v41 <= 0x11u )
        {
          v42 = 155905;
          if ( _bittest(&v42, v41) )
            goto LABEL_30;
        }
      }
    }
    else if ( (unsigned __int8)(v41 - 1) > 3u )
    {
      v38 = 0;
      if ( (unsigned __int8)(v41 + 0x80) <= 1u )
LABEL_30:
        *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
    }
    *(_BYTE *)(a6 + 4) = v41;
    *(_BYTE *)(a6 + 5) = DataBuffer[1];
    if ( !v38 )
    {
      v31 = v106;
      goto LABEL_50;
    }
LABEL_32:
    v136 = 0;
    Buf1 = 0;
    injectionContext[1] = 0LL;
    v43 = netBufferList->FirstNetBuffer;
    v137 = 0LL;
    v138 = 0LL;
    v139 = 0LL;
    v140 = 0LL;
    v141 = 0;
    v142 = 0;
    v143 = 0;
    v144 = 0LL;
    v145 = 0LL;
    v146 = 0LL;
    v147 = 0LL;
    v148 = 0LL;
    v149 = 0LL;
    v150 = 0;
    v151 = 0;
    v152 = 0;
    v131 = 0LL;
    v132 = 0LL;
    v133[0] = 0LL;
    v133[1] = 0LL;
    v134 = 0;
    v135 = 0;
    if ( v28 == 2 )
    {
      if ( v43->DataLength >= 0x24 )
      {
        v46 = NdisGetDataBuffer(v43, 0x24u, &v136, 4u, 0);
        v47 = v46;
        if ( v46 )
        {
          if ( (v46[8] & 0xF) == 5 )
          {
            v48 = v46[17];
            if ( v48 == 6 || v48 == 17 )
            {
              LODWORD(v131) = *((_DWORD *)v47 + 6);
              Buf1 = 4;
              memmove(v133, v47 + 20, 4uLL);
              v49 = v47[17] == 6;
              LOWORD(v134) = *((_WORD *)v47 + 15);
              HIWORD(v134) = *((_WORD *)v47 + 14);
              LOBYTE(v135) = 6;
              if ( !v49 )
                LOBYTE(v135) = 17;
LABEL_45:
              if ( dword_1C01BF444 )
              {
                WfpAcquireFastWriteLock(&gAleHashtableLock, v115);
                TupleStateEntry = WfpAleFindTupleStateEntry(&Buf1);
                WfpReleaseFastWriteLock(&gAleHashtableLock, v115);
                if ( TupleStateEntry )
                {
                  WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
                  v51 = 1;
                  *v118 = 1;
                  goto LABEL_89;
                }
              }
            }
          }
        }
      }
    }
    else if ( v43->DataLength >= 0x38 )
    {
      v44 = NdisGetDataBuffer(v43, 0x38u, &v143, 4u, 0);
      if ( v44 )
      {
        v45 = v44[14];
        if ( v45 == 6 || v45 == 17 )
        {
          GetV6TupleKeyFromEmbeddedPacket(v44 + 8, v44 + 48, &Buf1);
          goto LABEL_45;
        }
      }
    }
    v51 = 1;
    *v118 = 1;
    goto LABEL_89;
  }
  if ( (_WORD)v28 == 23 && a2 == 58 )
    goto LABEL_14;
LABEL_50:
  if ( !*v30 )
  {
LABEL_88:
    v51 = 1;
    goto LABEL_89;
  }
  WfpAleMatchStatefulEndpoint(*v30, (unsigned __int16)v28, v31, v36, a4, v29, a5, a6, a17, 1, 0, (__int64)&v101, v32);
  if ( v101 )
    goto LABEL_58;
  v52 = *(_QWORD *)v107;
  if ( *(_QWORD *)v107 )
  {
    if ( (*(_DWORD *)(v52 + 32) & 0x8000) != 0 )
      goto LABEL_58;
  }
  if ( *v30 && (*(_DWORD *)(*v30 + 32) & 0x40000000) != 0 || v52 && (*(_DWORD *)(v52 + 32) & 0x40000000) != 0 )
    goto LABEL_58;
LABEL_59:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v33 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( v33 < 0 )
      goto LABEL_88;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( *v30 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      v102 = 0;
    }
    else if ( (unsigned int)v31 <= 0x3A && (v53 = 0x400000000020002LL, _bittest64(&v53, v31)) || v34 )
    {
      if ( a15 )
      {
        v102 = 0;
      }
      else if ( *(_QWORD *)v107 )
      {
        v102 = 0;
      }
      else if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v102 = 0;
        if ( injectionContext[0] )
          _InterlockedIncrement((volatile signed __int32 *)injectionContext[0] + 86);
      }
    }
    else
    {
      v102 = 0;
    }
  }
  else
  {
    v102 = 0;
  }
  v54 = v105;
  if ( (_DWORD)v31 == 17 )
  {
    v55 = *v30;
    if ( (*(_DWORD *)(*v30 + 32) & 0x10) == 0 && (*(_DWORD *)(v55 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v55 + 320), v105, (unsigned __int16)v28, a5) )
      {
        ProcessConnectedUdpRedirect(
          (_DWORD)v30,
          (unsigned __int16)v28,
          v54,
          a5,
          v111,
          (__int64)&v102,
          (__int64)injectionContext);
        v56 = *(_QWORD *)(*v30 + 416);
        if ( v56 )
        {
          *((_QWORD *)injectionContext[0] + 4) = v56;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*v30 + 416) + 344LL));
        }
      }
    }
  }
  if ( v102 )
  {
    v57 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)v30,
            v31,
            (unsigned __int16)v28,
            a4,
            a5,
            *(__int64 *)v108,
            v54,
            (__int64)netBufferList,
            v111,
            a6);
    v33 = v57;
    if ( v57 )
    {
      v59 = v57;
      v60 = "ProcessRedirectLayerForNonNativeTCP";
LABEL_87:
      WfpReportSysErrorAsNtStatus(v58, v60, v59);
      goto LABEL_88;
    }
  }
  if ( (_DWORD)v31 == 6 && (*(_DWORD *)(*v30 + 32) & 0x10) == 0 )
  {
    v62 = (__int64 *)v107;
    goto LABEL_133;
  }
  v62 = (__int64 *)v107;
  if ( *(_QWORD *)v107 )
  {
LABEL_133:
    v76 = a24;
    goto LABEL_134;
  }
  v63 = *v30;
  v64 = 0;
  v65 = 0;
  v104[0] = 0;
  v100 = 0;
  if ( a15 )
  {
    v64 = *(_DWORD *)(v121 + 20);
    v33 = WfpAleAuthorizeReceive(
            v63,
            v99,
            v31,
            *(_QWORD *)(v121 + 56),
            *(__int64 *)v108,
            a4,
            (unsigned int *)v105,
            a5,
            a6,
            a16,
            a18,
            a19,
            a20,
            v64,
            netBufferList,
            a21,
            v122,
            (_QWORD *)v111,
            &v112,
            (_QWORD *)v107,
            (__int64)&v100);
    if ( v33 )
    {
      v58 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
      {
LABEL_126:
        if ( v33 )
        {
          if ( v58 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)v58 + 41) >= 2u
            && (*((_DWORD *)v58 + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(*((_QWORD *)v58 + 3), 10, v68, (unsigned int)"WfpAleConnectAcceptIndicate", v33);
          }
          goto LABEL_88;
        }
        goto LABEL_116;
      }
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v68, (unsigned int)"WfpAleAuthorizeReceive", v33);
LABEL_125:
      v58 = WPP_GLOBAL_Control;
      goto LABEL_126;
    }
  }
  else
  {
    v65 = 1;
    LODWORD(v66) = WfpAleAuthorizeSend(
                     v63,
                     v99,
                     v31,
                     v108[0],
                     a4,
                     v105,
                     a5,
                     a6,
                     v120,
                     a20,
                     a16,
                     (__int64)injectionContext[0],
                     a17,
                     a19,
                     v117,
                     (__int64)netBufferList,
                     v111,
                     (__int64)&v112,
                     v107,
                     (__int64)&v100);
    v33 = v66;
    if ( (_DWORD)v66 )
    {
      v69 = "WfpAleAuthorizeSend";
LABEL_124:
      WfpReportSysErrorAsNtStatus(v67, v69, (unsigned int)v66);
      goto LABEL_125;
    }
  }
  v70 = *(_QWORD *)v107;
  if ( !*(_QWORD *)v107 || !v100 )
    goto LABEL_125;
  v49 = *(_WORD *)(v70 + 40) == 2;
  v103 = *(_BYTE *)(*(_QWORD *)v108 + 24LL);
  if ( v49 )
  {
    v71 = *(unsigned int ***)(*(_QWORD *)v108 + 16LL);
    v72 = 52;
    v118 = &unk_1C0189198;
    v127 = 3;
    v125 = 3;
    v73 = 20;
    LODWORD(v128) = _byteswap_ulong(**v71);
    LODWORD(v126) = _byteswap_ulong(*(_DWORD *)v105);
  }
  else
  {
    v127 = 11;
    v118 = &unk_1C01891E6;
    v72 = 54;
    v74 = *(__int64 **)(*(_QWORD *)v108 + 16LL);
    v125 = 11;
    v73 = 22;
    v75 = *v74;
    v126 = v105;
    v128 = v75;
  }
  v119 = v65 == 0;
  if ( (*(_DWORD *)(v63 + 36) & 0x10) == 0 )
    *(_QWORD *)(v63 + 432) = *(_QWORD *)v108;
  *(_WORD *)(v63 + 42) = a4;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v72) || !(unsigned int)KfdIsLayerEmpty(v73) )
  {
    memset(v153, 0, sizeof(v153));
    v66 = WfpAlepFlowEstablishedNotification(
            v63,
            v72,
            (_DWORD)v118,
            v106,
            *(__int64 *)v108,
            (__int64)&v127,
            a4,
            v103,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 8LL) + 16LL),
            v105,
            (__int64)&v125,
            a5,
            a17,
            v123,
            v70,
            v119,
            v64,
            (__int64)netBufferList,
            0,
            (__int64)v104,
            (__int64)v153);
    v33 = v66;
    if ( !v66 )
    {
      *(_DWORD *)(v70 + 28) = v64;
      if ( v65 )
        _InterlockedOr((volatile signed __int32 *)(v70 + 32), 0x100000u);
    }
    if ( !(_DWORD)v66 )
      goto LABEL_125;
    v69 = "ConnectionCompletionNotification";
    goto LABEL_124;
  }
  if ( v65 )
  {
    *(_DWORD *)(v70 + 28) = v64;
    _InterlockedOr((volatile signed __int32 *)(v70 + 32), 0x100000u);
  }
  v33 = 0;
LABEL_116:
  v62 = (__int64 *)v107;
  if ( *(_QWORD *)v107 && (*(_DWORD *)(*(_QWORD *)v107 + 32LL) & 0x8000) != 0 )
  {
    v59 = 3221225506LL;
    v60 = "ProcessALEForTransportPacket";
    goto LABEL_87;
  }
  v30 = v116;
  v76 = 0;
  LODWORD(v31) = v106;
  v27 = v123;
LABEL_134:
  v77 = *v30;
  v78 = *v62;
  if ( *v30 )
  {
    if ( *(_DWORD *)(v77 + 24) != 6 || (v79 = *(_DWORD *)(v77 + 32), (v79 & 0x10) != 0) )
    {
      v82 = v114;
      if ( v78 )
        *v114 = v78 + 328;
    }
    else
    {
      if ( (v79 & 0x1000) == 0 )
      {
        RtlAcquireWriteLock(*v30, &LockHandle);
        _m_prefetchw((const void *)(v77 + 32));
        v80 = *(_DWORD *)(v77 + 32);
        do
        {
          v81 = v80;
          v80 = _InterlockedCompareExchange((volatile signed __int32 *)(v77 + 32), v80 | 0x1000, v80);
        }
        while ( v81 != v80 );
        if ( (v80 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(v99, v31, 0, 0, 0, v77 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v62 = (__int64 *)v107;
      }
      v82 = v114;
      *v114 = v77 + 328;
    }
  }
  else
  {
    v82 = v114;
  }
  v83 = *v62;
  if ( !*v62 || (v84 = *v30) == 0 )
  {
LABEL_153:
    v85 = *(_QWORD *)v108;
    v86 = *(_DWORD *)v27;
    v87 = *v116;
    v88 = *v114;
    v89 = *(_BYTE *)(v27 + 5);
    v90 = *(_BYTE *)(v27 + 4);
    v91 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 8LL) + 8LL);
    v92 = *v62;
    v117 = *v62;
    v116 = (__int64 *)v87;
    if ( v88 )
    {
      v93 = 24;
      if ( v99 != 2 )
        v93 = 26;
      if ( (unsigned int)KfdIsLayerEmpty(v93) )
      {
        v51 = v110;
        v33 = 0;
        goto LABEL_89;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v93, v88 + 32) )
        goto LABEL_167;
      v92 = v117;
      v87 = (__int64)v116;
      v85 = *(_QWORD *)v108;
    }
    if ( v99 == 2 )
      v95 = WFPDatagramDataShimV4(
              v106,
              a4,
              a5,
              v90,
              v89,
              v86,
              v85,
              v105,
              a18,
              a19,
              v91,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v87,
              v92,
              v122,
              v111,
              v88);
    else
      v95 = WFPDatagramDataShimV6(
              v106,
              a4,
              a5,
              v90,
              v89,
              v86,
              v85,
              v105,
              a18,
              a19,
              v91,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v87,
              v92,
              v122,
              v111,
              v88);
    if ( !v95 )
    {
      v26 = -1073741823;
      v33 = -1073741823;
      goto LABEL_168;
    }
    if ( v95 == 2 )
      v26 = 259;
LABEL_167:
    v33 = v26;
    if ( v26 != 259 )
    {
LABEL_171:
      if ( v26 )
        WfpReportSysErrorAsNtStatus(v94, "WfpDatagramDataIndicate", v26);
      v51 = v110;
      goto LABEL_89;
    }
LABEL_168:
    if ( v121 && a15 == 1 )
      *(_BYTE *)(v121 + 17) |= 8u;
    goto LABEL_171;
  }
  if ( v121 )
    v120 = *(_QWORD *)(v121 + 56);
  LOWORD(v97) = a5;
  LOWORD(v96) = a4;
  v110 = TlShimOptionalReauthorizeConnection(
           v84,
           v99,
           v83,
           v76,
           *v82,
           v31,
           v96,
           v97,
           v27,
           *(_QWORD *)v108,
           v105,
           v117,
           netBufferList,
           v120,
           a20,
           a15,
           a18,
           a19,
           v111,
           injectionContext[0]);
  v51 = v110;
  if ( v110 == 1 )
  {
    v62 = (__int64 *)v107;
    goto LABEL_153;
  }
LABEL_89:
  if ( injectionContext[0] )
    AleRedirectRecordDereference(injectionContext[0]);
  if ( v33 < 0 )
    return (v112 & 0x20000000) != 0 ? 3 : 0;
  if ( v33 == 259 )
    return 2;
  return v51;
}
