/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C002DBE0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C0091BB8 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     WFPDatagramDataShimV4 @ 0x1C00C4634 (WFPDatagramDataShimV4.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C0118E14 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C01391D8 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0139420 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0139BF4 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV6 @ 0x1C013B5C8 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013C664 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleInitializeEpochContext @ 0x1C0142E04 (WfpAleInitializeEpochContext.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014E938 (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C014EAC0 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 *a7,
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
        __int64 *a26)
{
  __int64 v26; // r10
  NET_BUFFER_LIST *v28; // r8
  __int64 v30; // rcx
  unsigned int v31; // r15d
  __int64 v32; // rsi
  unsigned __int64 v33; // r13
  int v34; // edx
  __int64 v35; // rcx
  int v36; // r8d
  __int64 v37; // rcx
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 *v41; // rbx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // edi
  char v46; // dl
  int v47; // ecx
  __int64 v48; // r11
  __int64 v49; // rsi
  unsigned __int8 v50; // r12
  __int64 v51; // r14
  __int64 v52; // rax
  int v53; // eax
  unsigned __int16 v54; // bx
  __int64 v56; // rcx
  int v57; // ebx
  int v58; // r8d
  TraceLoggingHProvider v59; // rcx
  unsigned __int8 *v60; // rcx
  int v61; // ebx
  struct _NET_BUFFER *FirstNetBuffer; // r10
  unsigned int v63; // edx
  struct _NET_BUFFER *v64; // rbx
  _BYTE *v65; // rax
  _BYTE *v66; // rbx
  char v67; // al
  bool v68; // zf
  unsigned int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int16 v72; // ax
  unsigned int **v73; // rax
  int v74; // edx
  unsigned int *v75; // rcx
  __int64 v76; // rsi
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  _BYTE *v80; // rax
  char v81; // cl
  __int64 v82; // r8
  const char *v83; // rdx
  char *v84; // r8
  unsigned __int8 *DataBuffer; // rax
  int v86; // r10d
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v88; // rbx
  __int64 v89; // r12
  __int64 v90; // rcx
  __int64 v91; // rcx
  unsigned int v92; // eax
  __int64 v93; // r8
  const char *v94; // rdx
  int v95; // ecx
  signed __int32 v96; // eax
  signed __int32 v97; // ett
  __int64 v98; // rax
  int v99; // ebx
  int v100; // eax
  int v101; // [rsp+30h] [rbp-100h]
  int v102; // [rsp+38h] [rbp-F8h]
  unsigned __int16 v103; // [rsp+B0h] [rbp-80h]
  char v104; // [rsp+B2h] [rbp-7Eh]
  unsigned __int16 v105; // [rsp+B4h] [rbp-7Ch]
  _WORD v106[5]; // [rsp+B6h] [rbp-7Ah] BYREF
  char v107[4]; // [rsp+C0h] [rbp-70h] BYREF
  int v108; // [rsp+C4h] [rbp-6Ch]
  __int64 v109; // [rsp+C8h] [rbp-68h]
  NET_BUFFER_LIST *netBufferList; // [rsp+D0h] [rbp-60h]
  BOOL v111; // [rsp+D8h] [rbp-58h] BYREF
  int v112[2]; // [rsp+E0h] [rbp-50h]
  int v113; // [rsp+E8h] [rbp-48h] BYREF
  BOOL v114; // [rsp+ECh] [rbp-44h]
  __int64 v115; // [rsp+F0h] [rbp-40h]
  HANDLE injectionContext; // [rsp+F8h] [rbp-38h] BYREF
  int v117; // [rsp+100h] [rbp-30h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+108h] [rbp-28h]
  __int64 *v119; // [rsp+110h] [rbp-20h]
  unsigned __int16 *v120; // [rsp+118h] [rbp-18h]
  __int64 v121; // [rsp+120h] [rbp-10h]
  __int64 v122; // [rsp+128h] [rbp-8h]
  __int64 v123; // [rsp+130h] [rbp+0h]
  __int64 v124; // [rsp+138h] [rbp+8h]
  __int64 v125; // [rsp+140h] [rbp+10h]
  __int64 v126; // [rsp+148h] [rbp+18h]
  __int64 v127; // [rsp+150h] [rbp+20h]
  __int128 v128; // [rsp+158h] [rbp+28h] BYREF
  __int128 v129; // [rsp+168h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+48h] BYREF
  _WORD Buf1[20]; // [rsp+190h] [rbp+60h] BYREF
  char v132; // [rsp+1B8h] [rbp+88h] BYREF
  char v133; // [rsp+1C0h] [rbp+90h] BYREF
  _BYTE Storage[40]; // [rsp+1C8h] [rbp+98h] BYREF
  _BYTE v135[40]; // [rsp+1F0h] [rbp+C0h] BYREF
  _BYTE v136[40]; // [rsp+218h] [rbp+E8h] BYREF
  _BYTE v137[56]; // [rsp+240h] [rbp+110h] BYREF

  v26 = a9;
  v28 = a13;
  v30 = *a1;
  v31 = 1;
  LODWORD(v32) = 0;
  v120 = a7;
  v123 = a10;
  v121 = a11;
  v127 = a12;
  v122 = a22;
  v115 = a23;
  v33 = a2;
  v34 = a8;
  v119 = a26;
  v105 = a4;
  v103 = a3;
  *(_QWORD *)v112 = a8;
  v109 = a9;
  netBufferList = a13;
  v113 = 0;
  v111 = 0;
  *(_DWORD *)&v106[3] = 1;
  injectionContext = 0LL;
  if ( v30 && (*(_DWORD *)(v30 + 32) & 0x10) != 0 )
    v111 = v33 == 6;
  if ( a15 )
    goto LABEL_16;
  LOBYTE(v106[1]) = 1;
  v126 = 0LL;
  if ( (_DWORD)v33 == 6 )
  {
    if ( v30 )
    {
      if ( (*(_DWORD *)(v30 + 32) & 0x10) != 0 )
        goto LABEL_6;
    }
    else
    {
      GetTupleKey(a3, **(_QWORD **)(a8 + 16), a9, 6, a4, a5, 0, v135);
      WfpAleGetTupleStateEntry(v135);
    }
LABEL_112:
    LODWORD(v32) = -1073741790;
    goto LABEL_42;
  }
LABEL_6:
  *(_DWORD *)a6 = 0;
  if ( a3 == 2 )
  {
    if ( (_DWORD)v33 != 1 )
      goto LABEL_8;
  }
  else if ( (_DWORD)v33 != 58 || a3 != 23 )
  {
    goto LABEL_8;
  }
  v60 = a14;
  v61 = 1;
  FirstNetBuffer = a13->FirstNetBuffer;
  *(_DWORD *)a6 = 0;
  if ( !a14 )
  {
    if ( v103 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_60;
      v84 = &v133;
    }
    else
    {
      if ( v103 != 23 || FirstNetBuffer->DataLength < 8 )
        goto LABEL_60;
      v84 = &v132;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v84, 4u, 0);
    v28 = netBufferList;
    v60 = DataBuffer;
    if ( DataBuffer )
    {
      a4 = v105;
      goto LABEL_57;
    }
LABEL_60:
    v64 = v28->FirstNetBuffer;
    memset(Storage, 0, 0x24uLL);
    memset(v137, 0, sizeof(v137));
    memset(Buf1, 0, sizeof(Buf1));
    Entry = 0LL;
    if ( v103 == 2 )
    {
      if ( v64->DataLength < 0x24
        || (v65 = NdisGetDataBuffer(v64, (unsigned int)v103 + 34, Storage, 4u, 0), (v66 = v65) == 0LL)
        || (v65[8] & 0xF) != 5
        || (v67 = v65[17], v67 != 17) && v67 != 6 )
      {
LABEL_68:
        *(_DWORD *)v120 = 1;
        goto LABEL_42;
      }
      *(_DWORD *)&Buf1[1] = *((_DWORD *)v66 + 6);
      Buf1[0] = 4;
      memmove(&Buf1[9], v66 + 20, 4uLL);
      v68 = v66[17] == 6;
      Buf1[17] = *((_WORD *)v66 + 15);
      Buf1[18] = *((_WORD *)v66 + 14);
      if ( v68 )
        LOBYTE(Buf1[19]) = 6;
      else
        LOBYTE(Buf1[19]) = 17;
    }
    else
    {
      if ( v103 != 23 )
        goto LABEL_68;
      if ( v64->DataLength < 0x38 )
        goto LABEL_68;
      v80 = NdisGetDataBuffer(v64, (unsigned int)v103 + 33, v137, (unsigned int)v103 - 19, 0);
      if ( !v80 )
        goto LABEL_68;
      v81 = v80[14];
      if ( v81 != 17 && v81 != 6 )
        goto LABEL_68;
      GetV6TupleKeyFromEmbeddedPacket(v80 + 8, v80 + 48, Buf1);
    }
    if ( dword_1C01D0744 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v111);
      TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
      v88 = Entry;
      v89 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpDeleteEntryLru(&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v88, 0LL);
          _InterlockedDecrement(&dword_1C01D0744);
          v88 = Entry;
          if ( (unsigned int)(LODWORD(Entry[5].Linkage.Flink) - 2) <= 1 )
          {
            _InterlockedDecrement(&dword_1C01D0748);
            v88 = Entry;
          }
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v111);
      if ( v89 )
      {
        WfpReportError(v89, "WfpAleGetTupleStateEntry");
      }
      else if ( v88 )
      {
        WfpHandOffTupleStateToTemporaryAleEntry(v88, a1, a25);
      }
    }
    goto LABEL_68;
  }
LABEL_57:
  v63 = *v60;
  if ( v103 == 2 )
  {
    if ( (((_BYTE)v63 - 3) & 0xF6) == 0 )
      goto LABEL_59;
    v61 = 0;
    if ( (unsigned __int8)v63 > 0x11u )
      goto LABEL_59;
    v86 = 155905;
    if ( !_bittest(&v86, v63) )
      goto LABEL_59;
  }
  else
  {
    if ( (unsigned __int8)(v63 - 1) <= 3u )
      goto LABEL_59;
    v61 = 0;
    if ( (unsigned __int8)(v63 + 0x80) > 1u )
      goto LABEL_59;
  }
  *(_DWORD *)a6 = *((_DWORD *)v60 + 1);
LABEL_59:
  *(_BYTE *)(a6 + 4) = v63;
  *(_BYTE *)(a6 + 5) = v60[1];
  if ( v61 )
    goto LABEL_60;
  a3 = v103;
  v34 = v112[0];
  v26 = v109;
LABEL_8:
  if ( !*a1 )
    goto LABEL_42;
  WfpAleMatchStatefulEndpoint(*a1, a3, v33, v34, a4, v26, a5, a16, a6, a17, 1, 0, (__int64)&v106[1], a25);
  if ( LOBYTE(v106[1]) )
    goto LABEL_112;
  v35 = *(_QWORD *)a25;
  if ( *(_QWORD *)a25 )
  {
    if ( (*(_DWORD *)(v35 + 32) & 0x8000) != 0 )
      goto LABEL_112;
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 32) & 0x40000000) != 0 || v35 && (*(_DWORD *)(v35 + 32) & 0x40000000) != 0 )
    goto LABEL_112;
LABEL_16:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v32) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v32 < 0 )
      goto LABEL_42;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v33 > 0x3A || (v90 = 0x400000000020002LL, !_bittest64(&v90, v33))) && !v111 )
  {
    *(_DWORD *)&v106[3] = 0;
LABEL_21:
    v36 = a15;
    goto LABEL_22;
  }
  v36 = a15;
  if ( a15 )
  {
    *(_DWORD *)&v106[3] = 0;
    goto LABEL_22;
  }
  if ( *(_QWORD *)a25 )
  {
    *(_DWORD *)&v106[3] = 0;
    goto LABEL_22;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_21;
  v36 = 0;
  *(_DWORD *)&v106[3] = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 86);
LABEL_22:
  if ( (_DWORD)v33 == 17 )
  {
    v37 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v37 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v37 + 320), v109, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v109, a5, v115, (__int64)&v106[3], (__int64)&injectionContext);
        v36 = a15;
        v91 = *(_QWORD *)(*a1 + 416);
        if ( v91 )
        {
          *((_QWORD *)injectionContext + 4) = v91;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 416) + 344LL));
        }
      }
      else
      {
        v36 = a15;
      }
    }
  }
  if ( *(_DWORD *)&v106[3] )
  {
    v92 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v33,
            a3,
            v105,
            a5,
            *(__int64 *)v112,
            v109,
            (__int64)netBufferList,
            v115,
            a6);
    LODWORD(v32) = v92;
    if ( v92 )
    {
      v93 = v92;
      v94 = "ProcessRedirectLayerForNonNativeTCP";
      goto LABEL_187;
    }
    v36 = a15;
  }
  if ( ((_DWORD)v33 != 6 || (*(_DWORD *)(*a1 + 32) & 0x10) != 0) && !*(_QWORD *)a25 )
  {
    v56 = *a1;
    v57 = 0;
    v125 = *a1;
    v104 = 0;
    v107[0] = 0;
    LOBYTE(v106[0]) = 0;
    if ( v36 )
    {
      v57 = *(_DWORD *)(v123 + 20);
      LODWORD(v32) = WfpAleAuthorizeReceive(
                       v56,
                       v112[0],
                       v105,
                       v109,
                       a5,
                       a6,
                       a16,
                       a18,
                       a19,
                       a20,
                       v57,
                       (__int64)netBufferList,
                       a21,
                       v122,
                       v115,
                       (__int64)&v113,
                       a25,
                       (__int64)v106);
      if ( (_DWORD)v32 )
      {
        v59 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
        {
LABEL_51:
          if ( (_DWORD)v32 )
          {
            if ( v59 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v59 + 41) >= 2u
              && (*((_DWORD *)v59 + 11) & 0x1000) != 0 )
            {
              WPP_SF_sd(*((_QWORD *)v59 + 3), 10, v58, (unsigned int)"WfpAleConnectAcceptIndicate", v32);
            }
            goto LABEL_42;
          }
          goto LABEL_83;
        }
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v58, (unsigned int)"WfpAleAuthorizeReceive", v32);
LABEL_93:
        v59 = WPP_GLOBAL_Control;
        goto LABEL_51;
      }
    }
    else
    {
      v104 = 1;
      v69 = WfpAleAuthorizeSend(
              v56,
              v103,
              v33,
              v112[0],
              v105,
              v109,
              a5,
              a6,
              v121,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v127,
              (__int64)netBufferList,
              v115,
              (__int64)&v113,
              a25,
              (__int64)v106);
      LODWORD(v32) = v69;
      if ( v69 )
      {
        v82 = v69;
        v83 = "WfpAleAuthorizeSend";
LABEL_109:
        WfpReportSysErrorAsNtStatus(v70, v83, v82);
        goto LABEL_93;
      }
    }
    v71 = *(_QWORD *)a25;
    v124 = v71;
    if ( !v71 || !LOBYTE(v106[0]) )
      goto LABEL_93;
    v72 = *(_WORD *)(v71 + 40);
    HIBYTE(v106[0]) = *(_BYTE *)(*(_QWORD *)v112 + 24LL);
    if ( v72 == 2 )
    {
      v73 = *(unsigned int ***)(*(_QWORD *)v112 + 16LL);
      v74 = 52;
      v117 = 20;
      v120 = (unsigned __int16 *)&unk_1C019F2D0;
      LODWORD(v129) = 3;
      v75 = *v73;
      LODWORD(v128) = 3;
      DWORD2(v129) = _byteswap_ulong(*v75);
      DWORD2(v128) = _byteswap_ulong(*(_DWORD *)v109);
    }
    else
    {
      LODWORD(v129) = 11;
      LOWORD(v117) = 22;
      v74 = 54;
      LODWORD(v128) = 11;
      v120 = (unsigned __int16 *)&unk_1C019F320;
      v78 = **(_QWORD **)(*(_QWORD *)v112 + 16LL);
      *((_QWORD *)&v128 + 1) = v109;
      *((_QWORD *)&v129 + 1) = v78;
    }
    v76 = v125;
    v108 = v74;
    v114 = v104 == 0;
    if ( (*(_DWORD *)(v125 + 36) & 0x10) == 0 )
      *(_QWORD *)(v125 + 432) = *(_QWORD *)v112;
    *(_WORD *)(v76 + 42) = v105;
    if ( (unsigned __int8)KfdIsLayerEmpty((unsigned __int16)v74)
      && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v117) )
    {
      if ( v104 )
      {
        v77 = v124;
        *(_DWORD *)(v124 + 28) = v57;
        _InterlockedOr((volatile signed __int32 *)(v77 + 32), 0x100000u);
      }
      LODWORD(v32) = 0;
LABEL_83:
      if ( !*(_QWORD *)a25 || (*(_DWORD *)(*(_QWORD *)a25 + 32LL) & 0x8000) == 0 )
      {
        a24 = 0;
        goto LABEL_28;
      }
      v93 = 3221225506LL;
      v94 = "ProcessALEForTransportPacket";
LABEL_187:
      WfpReportSysErrorAsNtStatus(v59, v94, v93);
      goto LABEL_42;
    }
    memset(v136, 0, sizeof(v136));
    v32 = WfpAlepFlowEstablishedNotification(
            v76,
            v108,
            v120,
            v33,
            *(__int64 *)v112,
            &v129,
            v105,
            SHIBYTE(v106[0]),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v112 + 8LL) + 16LL),
            v109,
            &v128,
            a5,
            a17,
            a6,
            v124,
            v114,
            v57,
            (__int64)netBufferList,
            0,
            v107,
            (__int64)v136);
    if ( !v32 )
    {
      v79 = v124;
      *(_DWORD *)(v124 + 28) = v57;
      if ( v104 )
        _InterlockedOr((volatile signed __int32 *)(v79 + 32), 0x100000u);
    }
    if ( !(_DWORD)v32 )
      goto LABEL_93;
    v82 = (unsigned int)v32;
    v83 = "ConnectionCompletionNotification";
    goto LABEL_109;
  }
LABEL_28:
  v39 = *a1;
  v40 = *(_QWORD *)a25;
  v108 = a24;
  if ( v39 )
  {
    if ( *(_DWORD *)(v39 + 24) != 6 || (v95 = *(_DWORD *)(v39 + 32), (v95 & 0x10) != 0) )
    {
      v41 = v119;
      if ( v40 )
        *v119 = v40 + 328;
    }
    else
    {
      if ( (v95 & 0x1000) == 0 )
      {
        RtlAcquireWriteLock(v39, &LockHandle);
        _m_prefetchw((const void *)(v39 + 32));
        v96 = *(_DWORD *)(v39 + 32);
        do
        {
          v97 = v96;
          v96 = _InterlockedCompareExchange((volatile signed __int32 *)(v39 + 32), v96 | 0x1000, v96);
        }
        while ( v97 != v96 );
        if ( (v96 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(v103, v33, 0, 0, 0, v39 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        a24 = v108;
      }
      v98 = v39 + 328;
      v41 = v119;
      *v119 = v98;
    }
  }
  else
  {
    v41 = v119;
  }
  v42 = *(_QWORD *)a25;
  if ( !*(_QWORD *)a25 )
    goto LABEL_37;
  v43 = *a1;
  if ( !*a1 )
    goto LABEL_37;
  if ( v123 )
    v121 = *(_QWORD *)(v123 + 56);
  LOWORD(v102) = a5;
  LOWORD(v101) = v105;
  v31 = TlShimOptionalReauthorizeConnection(
          v43,
          v103,
          v42,
          a24,
          *v41,
          v33,
          v101,
          v102,
          a6,
          *(_QWORD *)v112,
          v109,
          v127,
          netBufferList,
          v121,
          a20,
          a15,
          a18,
          a19,
          v115,
          injectionContext);
  if ( v31 == 1 )
  {
LABEL_37:
    v44 = *a1;
    v45 = 0;
    v46 = *(_BYTE *)(a6 + 5);
    v47 = *(_DWORD *)a6;
    v48 = *(_QWORD *)v112;
    v49 = *v41;
    v50 = *(_BYTE *)(a6 + 4);
    v51 = *(_QWORD *)a25;
    v52 = *(_QWORD *)(*(_QWORD *)v112 + 8LL);
    v108 = *(_DWORD *)a6;
    HIBYTE(v106[0]) = v46;
    v125 = v44;
    v53 = *(_DWORD *)(v52 + 8);
    v114 = v53;
    if ( v49 )
    {
      v54 = 24;
      if ( v103 != 2 )
        v54 = 26;
      if ( (unsigned int)KfdIsLayerEmpty(v54) )
      {
        LODWORD(v32) = 0;
        goto LABEL_42;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v54, v49 + 32) )
      {
        v99 = a15;
        goto LABEL_181;
      }
      v53 = v114;
      v47 = v108;
      v46 = HIBYTE(v106[0]);
      v44 = v125;
      v48 = *(_QWORD *)v112;
    }
    v99 = a15;
    if ( v103 == 2 )
      v100 = WFPDatagramDataShimV4(
               v33,
               v105,
               a5,
               v50,
               v46,
               v47,
               v48,
               v109,
               a18,
               a19,
               v53,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v44,
               v51,
               v122,
               v115,
               v49);
    else
      v100 = WFPDatagramDataShimV6(
               v33,
               v105,
               a5,
               v50,
               v46,
               v47,
               v48,
               v109,
               a18,
               a19,
               v53,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v44,
               v51,
               v122,
               v115,
               v49);
    if ( !v100 )
    {
      v45 = -1073741823;
      LODWORD(v32) = -1073741823;
      goto LABEL_182;
    }
    if ( v100 == 2 )
      v45 = 259;
LABEL_181:
    LODWORD(v32) = v45;
    if ( v45 != 259 )
    {
LABEL_185:
      if ( !v45 )
        goto LABEL_42;
      v93 = v45;
      v94 = "WfpDatagramDataIndicate";
      goto LABEL_187;
    }
LABEL_182:
    if ( v123 && v99 == 1 )
      *(_BYTE *)(v123 + 17) |= 8u;
    goto LABEL_185;
  }
LABEL_42:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( (int)v32 < 0 )
  {
    if ( (v113 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( (_DWORD)v32 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v31;
  }
}
