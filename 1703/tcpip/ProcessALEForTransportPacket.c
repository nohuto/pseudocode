/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C0016CB0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00177B0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleAuthorizeReceive @ 0x1C005A87C (WfpAleAuthorizeReceive.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C00799CC (GetV6TupleKeyFromEmbeddedPacket.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WFPDatagramDataShimV4 @ 0x1C00BE7E4 (WFPDatagramDataShimV4.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01172E0 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0137CA8 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0137F04 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0138720 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV6 @ 0x1C013A184 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013B2A4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014D928 (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C014DAC0 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        volatile signed __int32 *a11,
        int *a12,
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
        int a24,
        __int64 *a25,
        __int64 *a26)
{
  unsigned __int16 v27; // r10
  __int64 v28; // r11
  unsigned int v29; // r14d
  __int64 *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rcx
  NET_BUFFER_LIST *v33; // rax
  unsigned __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  int *v43; // r10
  unsigned int v44; // esi
  char v45; // r9
  int v46; // r8d
  __int64 v47; // rcx
  unsigned __int8 v48; // r15
  __int64 v49; // rax
  __int64 v50; // rdi
  int v51; // edx
  __int64 v52; // rax
  unsigned __int16 v53; // bx
  unsigned __int8 *DataBuffer; // rcx
  int v56; // r8d
  struct _NET_BUFFER *FirstNetBuffer; // r11
  unsigned int v58; // edx
  PNET_BUFFER v59; // rbx
  _BYTE *v60; // rax
  _BYTE *v61; // rbx
  char v62; // al
  bool v63; // zf
  __int64 v64; // rcx
  int v65; // ebx
  int v66; // r8d
  PDEVICE_OBJECT v67; // rcx
  __int64 v68; // rcx
  unsigned int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int16 v72; // ax
  unsigned int **v73; // rax
  int v74; // r8d
  unsigned int *v75; // rcx
  __int64 v76; // rdi
  __int64 v77; // rax
  __int64 v78; // rax
  char v79; // r9
  __int64 v80; // rcx
  _BYTE *v81; // rax
  char v82; // cl
  int v83; // r11d
  __int64 v84; // r8
  const char *v85; // rdx
  char *v86; // r8
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v88; // rbx
  __int64 v89; // r15
  __int64 v90; // rcx
  __int64 v91; // rcx
  unsigned int v92; // eax
  int v93; // edx
  _DWORD *v94; // rdx
  signed __int32 v95; // eax
  signed __int32 v96; // ett
  int v97; // eax
  __int64 v98; // r8
  const char *v99; // rdx
  unsigned __int16 v101; // [rsp+B2h] [rbp-7Eh]
  char v102; // [rsp+B4h] [rbp-7Ch]
  char v103; // [rsp+B5h] [rbp-7Bh] BYREF
  char v104; // [rsp+B6h] [rbp-7Ah]
  char v105; // [rsp+B7h] [rbp-79h] BYREF
  int v106; // [rsp+B8h] [rbp-78h] BYREF
  char v107; // [rsp+BCh] [rbp-74h] BYREF
  int v108; // [rsp+C0h] [rbp-70h]
  NET_BUFFER_LIST *netBufferList; // [rsp+C8h] [rbp-68h]
  __int64 v110; // [rsp+D0h] [rbp-60h]
  int v111; // [rsp+D8h] [rbp-58h]
  int v112[2]; // [rsp+E0h] [rbp-50h]
  int v113; // [rsp+E8h] [rbp-48h] BYREF
  int v114; // [rsp+ECh] [rbp-44h] BYREF
  BOOL v115; // [rsp+F0h] [rbp-40h]
  __int64 v116; // [rsp+F8h] [rbp-38h]
  HANDLE injectionContext; // [rsp+100h] [rbp-30h] BYREF
  _DWORD *v118; // [rsp+108h] [rbp-28h]
  __int64 v119; // [rsp+110h] [rbp-20h]
  __int64 *v120; // [rsp+118h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+120h] [rbp-10h]
  int *v122; // [rsp+128h] [rbp-8h]
  volatile signed __int32 *v123; // [rsp+130h] [rbp+0h]
  __int64 v124; // [rsp+138h] [rbp+8h]
  __int64 v125; // [rsp+140h] [rbp+10h]
  __int64 v126; // [rsp+148h] [rbp+18h]
  __int64 v127; // [rsp+150h] [rbp+20h]
  __int64 v128; // [rsp+158h] [rbp+28h]
  int v129; // [rsp+160h] [rbp+30h] BYREF
  __int64 v130; // [rsp+168h] [rbp+38h]
  int v131; // [rsp+170h] [rbp+40h] BYREF
  __int64 v132; // [rsp+178h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+50h] BYREF
  _WORD Buf1[20]; // [rsp+198h] [rbp+68h] BYREF
  char v135; // [rsp+1C0h] [rbp+90h] BYREF
  char v136; // [rsp+1C8h] [rbp+98h] BYREF
  _BYTE Storage[40]; // [rsp+1D0h] [rbp+A0h] BYREF
  _BYTE v138[40]; // [rsp+1F8h] [rbp+C8h] BYREF
  _BYTE v139[40]; // [rsp+220h] [rbp+F0h] BYREF
  _BYTE v140[56]; // [rsp+248h] [rbp+118h] BYREF

  v27 = a3;
  v28 = a9;
  v29 = 1;
  v30 = a25;
  v118 = a7;
  v124 = a22;
  v125 = a10;
  v116 = a23;
  v123 = a11;
  v120 = a26;
  LODWORD(v31) = 0;
  v32 = *a1;
  v122 = a12;
  v33 = a13;
  v34 = a2;
  v35 = a8;
  netBufferList = a13;
  v101 = a4;
  *(_QWORD *)v112 = a8;
  v110 = a9;
  v119 = (__int64)a25;
  v114 = 0;
  v111 = 0;
  v106 = 1;
  injectionContext = 0LL;
  if ( v32 )
  {
    v33 = netBufferList;
    if ( (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
      v111 = v34 == 6;
  }
  if ( a15 )
    goto LABEL_5;
  v105 = 1;
  v128 = 0LL;
  if ( (_DWORD)v34 == 6 )
  {
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
      {
        v33 = netBufferList;
        goto LABEL_36;
      }
    }
    else
    {
      GetTupleKey(a3, **(_QWORD **)(a8 + 16), a9, 6, a4, a5, 0, v138);
      WfpAleGetTupleStateEntry(v138);
    }
LABEL_129:
    LODWORD(v31) = -1073741790;
    goto LABEL_30;
  }
LABEL_36:
  *(_DWORD *)a6 = 0;
  if ( a3 == 2 )
  {
    if ( (_DWORD)v34 != 1 )
      goto LABEL_63;
  }
  else if ( (_DWORD)v34 != 58 || a3 != 23 )
  {
    goto LABEL_63;
  }
  DataBuffer = a14;
  v56 = 1;
  FirstNetBuffer = v33->FirstNetBuffer;
  *(_DWORD *)a6 = 0;
  if ( !a14 )
  {
    v113 = v27;
    if ( v27 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_43;
      v86 = &v136;
    }
    else
    {
      if ( v27 != 23 || FirstNetBuffer->DataLength < 8 )
        goto LABEL_43;
      v86 = &v135;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v86, 4u, 0);
    if ( !DataBuffer )
      goto LABEL_43;
    v27 = a3;
    v56 = 1;
    v35 = *(_QWORD *)v112;
    a4 = v101;
  }
  v113 = v27;
  if ( v27 == 2 )
  {
    v58 = *DataBuffer;
    if ( (((_BYTE)v58 - 3) & 0xF6) != 0 )
    {
      v56 = 0;
      if ( (unsigned __int8)v58 <= 0x12u )
      {
        v83 = 418049;
        if ( _bittest(&v83, v58) )
          *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
      }
    }
    *(_BYTE *)(a6 + 4) = v58;
    v35 = *(_QWORD *)v112;
  }
  else
  {
    v79 = *DataBuffer;
    if ( (unsigned __int8)(*DataBuffer - 1) > 3u )
    {
      v56 = 0;
      if ( (unsigned __int8)(v79 + 0x80) <= 1u )
        *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
    }
    *(_BYTE *)(a6 + 4) = v79;
    a4 = v101;
  }
  *(_BYTE *)(a6 + 5) = DataBuffer[1];
  if ( v56 )
  {
LABEL_43:
    v59 = netBufferList->FirstNetBuffer;
    memset(Storage, 0, 0x24uLL);
    memset(v140, 0, sizeof(v140));
    memset(Buf1, 0, sizeof(Buf1));
    Entry = 0LL;
    if ( v113 == 2 )
    {
      if ( v59->DataLength < 0x24
        || (v60 = NdisGetDataBuffer(v59, v113 + 34, Storage, 4u, 0), (v61 = v60) == 0LL)
        || (v60[8] & 0xF) != 5
        || (v62 = v60[17], v62 != 17) && v62 != 6 )
      {
LABEL_51:
        *v118 = 1;
        goto LABEL_30;
      }
      *(_DWORD *)&Buf1[1] = *((_DWORD *)v61 + 6);
      Buf1[0] = 4;
      memmove(&Buf1[9], v61 + 20, 4uLL);
      v63 = v61[17] == 6;
      Buf1[17] = *((_WORD *)v61 + 15);
      Buf1[18] = *((_WORD *)v61 + 14);
      if ( v63 )
        LOBYTE(Buf1[19]) = 6;
      else
        LOBYTE(Buf1[19]) = 17;
    }
    else
    {
      if ( v113 != 23 )
        goto LABEL_51;
      if ( v59->DataLength < 0x38 )
        goto LABEL_51;
      v81 = NdisGetDataBuffer(v59, v113 + 33, v140, v113 - 19, 0);
      if ( !v81 )
        goto LABEL_51;
      v82 = v81[14];
      if ( v82 != 17 && v82 != 6 )
        goto LABEL_51;
      GetV6TupleKeyFromEmbeddedPacket(v81 + 8, v81 + 48, Buf1);
    }
    if ( dword_1C01E5804 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v113);
      TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
      v88 = Entry;
      v89 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpDeleteEntryLru(&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v88, 0LL);
          _InterlockedDecrement(&dword_1C01E5804);
          v88 = Entry;
          if ( (unsigned int)(LODWORD(Entry[5].Linkage.Flink) - 2) <= 1 )
          {
            _InterlockedDecrement(&dword_1C01E5808);
            v88 = Entry;
          }
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v113);
      if ( v89 )
      {
        WfpReportError(v89, "WfpAleGetTupleStateEntry");
      }
      else if ( v88 )
      {
        WfpHandOffTupleStateToTemporaryAleEntry(v88, a1, v119);
      }
    }
    goto LABEL_51;
  }
  v28 = v110;
LABEL_63:
  if ( !*a1 )
    goto LABEL_30;
  WfpAleMatchStatefulEndpoint(*a1, v27, v34, v35, a4, v28, a5, (__int64 *)a6, a17, 1, 0, &v105, a25);
  if ( v105 )
    goto LABEL_129;
  v68 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v68 + 32) & 0x8000) != 0 )
      goto LABEL_129;
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 32) & 0x40000000) != 0 || v68 && (*(_DWORD *)(v68 + 32) & 0x40000000) != 0 )
    goto LABEL_129;
LABEL_5:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v31) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v31 < 0 )
      goto LABEL_30;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( *a1 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      v106 = 0;
    }
    else if ( (unsigned int)v34 <= 0x3A && (v90 = 0x400000000020002LL, _bittest64(&v90, v34)) || v111 )
    {
      if ( a15 )
      {
        v106 = 0;
      }
      else if ( *a25 )
      {
        v106 = 0;
      }
      else if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v106 = 0;
        if ( injectionContext )
          _InterlockedIncrement((volatile signed __int32 *)injectionContext + 86);
      }
    }
    else
    {
      v106 = 0;
    }
  }
  else
  {
    v106 = 0;
  }
  if ( (_DWORD)v34 == 17 )
  {
    v36 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v36 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v36 + 320), v110, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v110, a5, v116, (__int64)&v106, (__int64)&injectionContext);
        v91 = *(_QWORD *)(*a1 + 432);
        if ( v91 )
        {
          *((_QWORD *)injectionContext + 4) = v91;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 344LL));
        }
      }
    }
  }
  if ( v106 )
  {
    v92 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v34,
            a3,
            v101,
            a5,
            *(__int64 *)v112,
            v110,
            (__int64)netBufferList,
            v116,
            a6);
    LODWORD(v31) = v92;
    if ( v92 )
    {
      v98 = v92;
      v99 = "ProcessRedirectLayerForNonNativeTCP";
LABEL_190:
      WfpReportSysErrorAsNtStatus(v67, v99, v98);
      goto LABEL_30;
    }
  }
  if ( ((_DWORD)v34 != 6 || (*(_DWORD *)(*a1 + 32) & 0x10) != 0) && !*a25 )
  {
    v64 = *a1;
    v65 = 0;
    v127 = *a1;
    v102 = 0;
    v107 = 0;
    v103 = 0;
    if ( a15 )
    {
      v65 = *(_DWORD *)(v125 + 20);
      LODWORD(v31) = WfpAleAuthorizeReceive(
                       v64,
                       v112[0],
                       v101,
                       v110,
                       a5,
                       a6,
                       a16,
                       a18,
                       a19,
                       a20,
                       v65,
                       (__int64)netBufferList,
                       a21,
                       v124,
                       v116,
                       (__int64)&v114,
                       v119,
                       (__int64)&v103);
      if ( (_DWORD)v31 )
      {
        v67 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
        {
LABEL_56:
          if ( (_DWORD)v31 )
          {
            if ( v67 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v67 + 41) >= 2u
              && (*((_DWORD *)v67 + 11) & 0x1000) != 0 )
            {
              WPP_SF_sd(*((_QWORD *)v67 + 3), 10, v66, (unsigned int)"WfpAleConnectAcceptIndicate", v31);
            }
            goto LABEL_30;
          }
          goto LABEL_84;
        }
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v66, (unsigned int)"WfpAleAuthorizeReceive", v31);
LABEL_91:
        v67 = WPP_GLOBAL_Control;
        goto LABEL_56;
      }
    }
    else
    {
      v102 = 1;
      v69 = WfpAleAuthorizeSend(
              v64,
              a3,
              v34,
              *(__int64 *)v112,
              v101,
              (unsigned int *)v110,
              a5,
              a6,
              v123,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v122,
              (__int64)netBufferList,
              v116,
              &v114,
              (PKSPIN_LOCK *)v119,
              &v103);
      LODWORD(v31) = v69;
      if ( v69 )
      {
        v84 = v69;
        v85 = "WfpAleAuthorizeSend";
LABEL_112:
        WfpReportSysErrorAsNtStatus(v70, v85, v84);
        goto LABEL_91;
      }
    }
    v71 = *(_QWORD *)v119;
    v126 = v71;
    if ( !v71 || !v103 )
      goto LABEL_91;
    v72 = *(_WORD *)(v71 + 40);
    v104 = *(_BYTE *)(*(_QWORD *)v112 + 24LL);
    if ( v72 == 2 )
    {
      v73 = *(unsigned int ***)(*(_QWORD *)v112 + 16LL);
      v74 = 52;
      v111 = 20;
      v118 = &unk_1C01A9A78;
      v131 = 3;
      v75 = *v73;
      v129 = 3;
      LODWORD(v132) = _byteswap_ulong(*v75);
      LODWORD(v130) = _byteswap_ulong(*(_DWORD *)v110);
    }
    else
    {
      v131 = 11;
      LOWORD(v111) = 22;
      v74 = 54;
      v129 = 11;
      v118 = &unk_1C01A9AD2;
      v80 = **(_QWORD **)(*(_QWORD *)v112 + 16LL);
      v130 = v110;
      v132 = v80;
    }
    v76 = v127;
    v108 = v74;
    v115 = v102 == 0;
    if ( (*(_DWORD *)(v127 + 36) & 0x10) == 0 )
      *(_QWORD *)(v127 + 480) = *(_QWORD *)v112;
    *(_WORD *)(v76 + 42) = v101;
    if ( (unsigned __int8)KfdIsLayerEmpty((unsigned __int16)v74)
      && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v111) )
    {
      if ( v102 )
      {
        v77 = v126;
        *(_DWORD *)(v126 + 28) = v65;
        _InterlockedOr((volatile signed __int32 *)(v77 + 32), 0x100000u);
      }
      LODWORD(v31) = 0;
LABEL_84:
      v30 = (__int64 *)v119;
      if ( *(_QWORD *)v119 && (*(_DWORD *)(*(_QWORD *)v119 + 32LL) & 0x8000) != 0 )
      {
        v98 = 3221225506LL;
        v99 = "ProcessALEForTransportPacket";
        goto LABEL_190;
      }
      a24 = 0;
      goto LABEL_16;
    }
    memset(v139, 0, sizeof(v139));
    v31 = WfpAlepFlowEstablishedNotification(
            v76,
            (unsigned __int16)v108,
            (_DWORD)v118,
            v34,
            *(__int64 *)v112,
            (__int64)&v131,
            v101,
            v104,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v112 + 8LL) + 16LL),
            v110,
            (__int64)&v129,
            a5,
            a17,
            a6,
            v126,
            v115,
            v65,
            (__int64)netBufferList,
            0,
            (__int64)&v107,
            (__int64)v139);
    if ( !v31 )
    {
      v78 = v126;
      *(_DWORD *)(v126 + 28) = v65;
      if ( v102 )
        _InterlockedOr((volatile signed __int32 *)(v78 + 32), 0x100000u);
    }
    if ( !(_DWORD)v31 )
      goto LABEL_91;
    v84 = (unsigned int)v31;
    v85 = "ConnectionCompletionNotification";
    goto LABEL_112;
  }
LABEL_16:
  v38 = *a1;
  v39 = *v30;
  v108 = a24;
  v118 = (_DWORD *)v38;
  if ( v38 )
  {
    if ( *(_DWORD *)(v38 + 24) != 6 || (v93 = *(_DWORD *)(v38 + 32), (v93 & 0x10) != 0) )
    {
      v40 = v120;
      if ( v39 )
        *v120 = v39 + 328;
    }
    else
    {
      if ( (v93 & 0x1000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
        v94 = v118;
        while ( v118[2] )
          ;
        _m_prefetchw(v118 + 8);
        v95 = v118[8];
        do
        {
          v96 = v95;
          v95 = _InterlockedCompareExchange(v94 + 8, v95 | 0x1000, v95);
        }
        while ( v96 != v95 );
        if ( (v95 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v34, 0LL, 0, 0, (__int64)(v94 + 82));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v38 = (__int64)v118;
        a24 = v108;
      }
      v40 = v120;
      *v120 = v38 + 328;
    }
  }
  else
  {
    v40 = v120;
  }
  v41 = *v30;
  if ( !*v30 )
    goto LABEL_25;
  v42 = *a1;
  if ( !*a1 )
    goto LABEL_25;
  if ( v125 )
    v123 = *(volatile signed __int32 **)(v125 + 56);
  v29 = TlShimOptionalReauthorizeConnection(
          v42,
          a3,
          v41,
          a24,
          *v40,
          v34,
          v101,
          a5,
          a6,
          *(__int64 *)v112,
          v110,
          (__int64)v122,
          (__int64)netBufferList,
          (__int64)v123,
          a20,
          a15,
          a18,
          a19,
          v116,
          (__int64)injectionContext);
  if ( v29 == 1 )
  {
LABEL_25:
    v43 = (int *)*a1;
    v44 = 0;
    v45 = *(_BYTE *)(a6 + 5);
    v46 = *(_DWORD *)a6;
    v47 = *(_QWORD *)v112;
    v48 = *(_BYTE *)(a6 + 4);
    v108 = *(_DWORD *)a6;
    v49 = *(_QWORD *)(*(_QWORD *)v112 + 8LL);
    v50 = *v120;
    v104 = v45;
    v122 = v43;
    v51 = *(_DWORD *)(v49 + 8);
    v52 = *v30;
    v127 = *v30;
    v115 = v51;
    if ( v50 )
    {
      v53 = 24;
      if ( a3 != 2 )
        v53 = 26;
      if ( (unsigned int)KfdIsLayerEmpty(v53) )
      {
        LODWORD(v31) = 0;
        goto LABEL_30;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v53, v50 + 32) )
        goto LABEL_122;
      v47 = *(_QWORD *)v112;
      v51 = v115;
      v46 = v108;
      v45 = v104;
      v52 = v127;
      v43 = v122;
    }
    if ( a3 == 2 )
      v97 = WFPDatagramDataShimV4(
              v34,
              v101,
              a5,
              v48,
              v45,
              v46,
              v47,
              v110,
              a18,
              a19,
              v51,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              (__int64)v43,
              v52,
              v124,
              v116,
              v50);
    else
      v97 = WFPDatagramDataShimV6(
              v34,
              v101,
              a5,
              v48,
              v45,
              v46,
              v47,
              v110,
              a18,
              a19,
              v51,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              (__int64)v43,
              v52,
              v124,
              v116,
              v50);
    if ( !v97 )
    {
      v44 = -1073741823;
      LODWORD(v31) = -1073741823;
      goto LABEL_187;
    }
    if ( v97 == 2 )
      v44 = 259;
LABEL_122:
    LODWORD(v31) = v44;
    if ( v44 != 259 )
    {
LABEL_123:
      if ( !v44 )
        goto LABEL_30;
      v98 = v44;
      v99 = "WfpDatagramDataIndicate";
      goto LABEL_190;
    }
LABEL_187:
    if ( v125 && a15 == 1 )
      *(_BYTE *)(v125 + 17) |= 8u;
    goto LABEL_123;
  }
LABEL_30:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( (int)v31 < 0 )
  {
    if ( (v114 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( (_DWORD)v31 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v29;
  }
}
