/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C0042650
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAuthorizeReceive @ 0x1C0079504 (WfpAleAuthorizeReceive.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C00A2020 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C011D76C (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C013ECE8 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C013EFA0 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C013F7E0 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01411B0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C0141CF8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0142218 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0143344 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0158338 (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C01584D0 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C0164984 (WPP_SF_sd_ea_1C0164984.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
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
        unsigned int a24,
        __int64 *a25,
        _QWORD *a26)
{
  unsigned int v26; // r13d
  __int64 v28; // rcx
  unsigned __int16 v29; // r11
  unsigned __int16 v30; // r10
  __int64 v31; // rsi
  _DWORD *v32; // r9
  int v33; // r12d
  unsigned __int64 v34; // r14
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // edx
  __int64 v38; // rcx
  __int64 v40; // rbx
  __int64 v41; // rax
  _QWORD *v42; // r9
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // ebx
  unsigned int v46; // eax
  __int64 v47; // r10
  __int64 v48; // r15
  __int64 v49; // rsi
  int v50; // ecx
  int v51; // edx
  char v52; // r8
  int v53; // r9d
  __int64 v54; // rax
  unsigned int v55; // edi
  unsigned __int16 v56; // bx
  __int64 result; // rax
  __int64 v58; // rcx
  int v59; // ebx
  PDEVICE_OBJECT v60; // rcx
  int v61; // r8d
  unsigned int v62; // eax
  __int64 v63; // rax
  __int16 v64; // ax
  unsigned int **v65; // rax
  int v66; // edx
  unsigned int *v67; // rcx
  __int64 v68; // rsi
  int v69; // edx
  unsigned __int8 *v70; // rcx
  PNET_BUFFER FirstNetBuffer; // rax
  unsigned int v72; // r8d
  int v73; // r12d
  PNET_BUFFER v74; // r14
  _BYTE *v75; // rax
  _BYTE *v76; // r14
  char v77; // al
  bool v78; // zf
  __int64 v79; // rax
  __int64 v80; // rcx
  _BYTE *v81; // rax
  char v82; // cl
  __int64 v83; // r8
  const char *v84; // rdx
  unsigned __int8 *DataBuffer; // rax
  int v86; // r13d
  unsigned __int8 v87; // cf
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v89; // r14
  __int64 v90; // r12
  __int64 v91; // rcx
  __int64 v92; // rcx
  unsigned int v93; // eax
  __int64 v94; // rcx
  int v95; // ecx
  signed __int32 v96; // eax
  signed __int32 v97; // ett
  __int64 v98; // rcx
  int v99; // r15d
  int v100; // eax
  int v101; // [rsp+30h] [rbp-100h]
  int v102; // [rsp+38h] [rbp-F8h]
  __int64 v103; // [rsp+80h] [rbp-B0h]
  unsigned __int8 v105; // [rsp+B2h] [rbp-7Eh]
  _WORD v107[5]; // [rsp+B6h] [rbp-7Ah] BYREF
  int v108; // [rsp+C0h] [rbp-70h]
  __int64 v109; // [rsp+C8h] [rbp-68h]
  int v110; // [rsp+D0h] [rbp-60h]
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  int v112; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-48h]
  __int64 v114; // [rsp+F0h] [rbp-40h] BYREF
  HANDLE injectionContext; // [rsp+F8h] [rbp-38h] BYREF
  int v116; // [rsp+100h] [rbp-30h]
  __int64 v117; // [rsp+108h] [rbp-28h]
  __int64 v118; // [rsp+110h] [rbp-20h]
  int v119; // [rsp+118h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+120h] [rbp-10h]
  _QWORD *v121; // [rsp+128h] [rbp-8h]
  _DEVICE_OBJECT *v122; // [rsp+130h] [rbp+0h]
  volatile signed __int32 *v123; // [rsp+138h] [rbp+8h]
  __int64 v124; // [rsp+140h] [rbp+10h]
  __int64 v125; // [rsp+148h] [rbp+18h]
  __int64 v126; // [rsp+150h] [rbp+20h]
  __int64 v127; // [rsp+158h] [rbp+28h]
  unsigned __int16 *v128; // [rsp+160h] [rbp+30h]
  int *v129; // [rsp+168h] [rbp+38h]
  __int128 v130; // [rsp+170h] [rbp+40h] BYREF
  __int128 v131; // [rsp+180h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+60h] BYREF
  _WORD Buf1[20]; // [rsp+1A8h] [rbp+78h] BYREF
  char v134[8]; // [rsp+1D0h] [rbp+A0h] BYREF
  char v135[8]; // [rsp+1D8h] [rbp+A8h] BYREF
  _BYTE Storage[40]; // [rsp+1E0h] [rbp+B0h] BYREF
  _BYTE v137[40]; // [rsp+208h] [rbp+D8h] BYREF
  _BYTE v138[40]; // [rsp+230h] [rbp+100h] BYREF
  _BYTE v139[56]; // [rsp+258h] [rbp+128h] BYREF

  v26 = 1;
  v28 = *a1;
  v29 = a4;
  v30 = a3;
  v125 = a10;
  v123 = a11;
  v129 = a12;
  netBufferList = a13;
  v124 = a22;
  v118 = a23;
  v121 = a26;
  LODWORD(v31) = 0;
  v32 = a6;
  v33 = 0;
  v34 = a2;
  v35 = a8;
  v117 = (__int64)a6;
  v113 = a8;
  v109 = a9;
  v110 = 1;
  LODWORD(v114) = 0;
  v112 = 0;
  *(_DWORD *)&v107[3] = 1;
  injectionContext = 0LL;
  if ( v28 && (*(_DWORD *)(v28 + 32) & 0x10) != 0 && (_DWORD)v34 == 6 )
  {
    v33 = 1;
    v112 = 1;
  }
  if ( a15 )
    goto LABEL_15;
  HIBYTE(v107[1]) = 1;
  v127 = 0LL;
  if ( (_DWORD)v34 == 6 )
  {
    if ( !v28 )
    {
      GetTupleKey(a3, **(_QWORD **)(a8 + 16), a9, 6, v29, a5, 0, v137);
      WfpAleGetTupleStateEntry(v137);
      goto LABEL_114;
    }
    if ( (*(_DWORD *)(v28 + 32) & 0x10) == 0 )
    {
LABEL_114:
      LODWORD(v31) = -1073741790;
      goto LABEL_55;
    }
  }
  *a6 = 0;
  if ( a3 == 2 )
  {
    if ( (_DWORD)v34 != 1 )
      goto LABEL_7;
  }
  else if ( (_DWORD)v34 != 58 || a3 != 23 )
  {
    goto LABEL_7;
  }
  v69 = 1;
  v70 = a14;
  FirstNetBuffer = netBufferList->FirstNetBuffer;
  *a6 = 0;
  if ( !a14 )
  {
    v73 = a3;
    if ( a3 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_79;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v135, 4u, 0);
    }
    else
    {
      if ( a3 != 23 || FirstNetBuffer->DataLength < 8 )
        goto LABEL_79;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v134, 4u, 0);
    }
    v70 = DataBuffer;
    if ( DataBuffer )
    {
      v32 = (_DWORD *)v117;
      v69 = 1;
      v30 = a3;
      v29 = a4;
      goto LABEL_76;
    }
LABEL_79:
    v74 = netBufferList->FirstNetBuffer;
    memset(Storage, 0, 0x24uLL);
    memset(v139, 0, sizeof(v139));
    memset(Buf1, 0, sizeof(Buf1));
    Entry = 0LL;
    if ( v73 == 2 )
    {
      if ( v74->DataLength < 0x24
        || (v75 = NdisGetDataBuffer(v74, 0x24u, Storage, 4u, 0), (v76 = v75) == 0LL)
        || (v75[8] & 0xF) != 5
        || (v77 = v75[17], v77 != 17) && v77 != 6 )
      {
LABEL_87:
        *a7 = 1;
        result = 0LL;
        goto LABEL_41;
      }
      *(_DWORD *)&Buf1[1] = *((_DWORD *)v76 + 6);
      Buf1[0] = 4;
      memmove(&Buf1[9], v76 + 20, 4uLL);
      v78 = v76[17] == 6;
      Buf1[17] = *((_WORD *)v76 + 15);
      Buf1[18] = *((_WORD *)v76 + 14);
      if ( v78 )
        LOBYTE(Buf1[19]) = 6;
      else
        LOBYTE(Buf1[19]) = 17;
    }
    else
    {
      if ( v73 != 23 )
        goto LABEL_87;
      if ( v74->DataLength < 0x38 )
        goto LABEL_87;
      v81 = NdisGetDataBuffer(v74, 0x38u, v139, 4u, 0);
      if ( !v81 )
        goto LABEL_87;
      v82 = v81[14];
      if ( v82 != 17 && v82 != 6 )
        goto LABEL_87;
      GetV6TupleKeyFromEmbeddedPacket(v81 + 8, v81 + 48, Buf1);
    }
    if ( dword_1C01F7984 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v112);
      TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
      v89 = Entry;
      v90 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpDeleteEntryLru(&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v89, 0LL);
          _InterlockedDecrement(&dword_1C01F7984);
          v89 = Entry;
          if ( (unsigned int)(LODWORD(Entry[5].Linkage.Flink) - 2) <= 1 )
          {
            _InterlockedDecrement(&dword_1C01F7988);
            v89 = Entry;
          }
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v112);
      if ( v90 )
      {
        WfpReportError(v90, "WfpAleGetTupleStateEntry");
      }
      else if ( v89 )
      {
        WfpHandOffTupleStateToTemporaryAleEntry(v89, a1, a25);
      }
    }
    goto LABEL_87;
  }
LABEL_76:
  v72 = *v70;
  v73 = v30;
  if ( v30 == 2 )
  {
    if ( (((_BYTE)v72 - 3) & 0xF6) == 0 )
      goto LABEL_78;
    v69 = 0;
    if ( (unsigned __int8)v72 > 0x12u )
      goto LABEL_78;
    v86 = 418049;
    v87 = _bittest(&v86, v72);
    v26 = 1;
    if ( !v87 )
      goto LABEL_78;
  }
  else
  {
    if ( (unsigned __int8)(v72 - 1) <= 3u )
      goto LABEL_78;
    v69 = 0;
    if ( (unsigned __int8)(v72 + 0x80) > 1u )
      goto LABEL_78;
  }
  *v32 = *((_DWORD *)v70 + 1);
LABEL_78:
  *((_BYTE *)v32 + 4) = v72;
  *((_BYTE *)v32 + 5) = v70[1];
  if ( v69 )
    goto LABEL_79;
  v33 = v112;
  v35 = v113;
LABEL_7:
  if ( !*a1 )
  {
LABEL_55:
    result = 0LL;
    goto LABEL_41;
  }
  WfpAleMatchStatefulEndpoint(*a1, v30, v34, v35, v29, v109, a5, (__int64)v32, a17, 1, 0, (_BYTE *)&v107[1] + 1, a25);
  if ( HIBYTE(v107[1]) )
    goto LABEL_114;
  v36 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v36 + 32) & 0x8000) != 0 )
      goto LABEL_114;
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 32) & 0x40000000) != 0 || v36 && (*(_DWORD *)(v36 + 32) & 0x40000000) != 0 )
    goto LABEL_114;
LABEL_15:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v31) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v31 < 0 )
      goto LABEL_55;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v34 > 0x3A || (v91 = 0x400000000020002LL, !_bittest64(&v91, v34))) && !v33 )
  {
    *(_DWORD *)&v107[3] = 0;
LABEL_20:
    v37 = a15;
    goto LABEL_21;
  }
  v37 = a15;
  if ( a15 )
  {
    *(_DWORD *)&v107[3] = 0;
    goto LABEL_21;
  }
  if ( *a25 )
  {
    *(_DWORD *)&v107[3] = 0;
    goto LABEL_21;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_20;
  v37 = 0;
  *(_DWORD *)&v107[3] = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 86);
LABEL_21:
  if ( (_DWORD)v34 == 17 )
  {
    v38 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v38 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v38 + 320), v109, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v109, a5, v118, (__int64)&v107[3], (__int64)&injectionContext);
        v37 = a15;
        v92 = *(_QWORD *)(*a1 + 432);
        if ( v92 )
        {
          *((_QWORD *)injectionContext + 4) = v92;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 344LL));
        }
      }
      else
      {
        v37 = a15;
      }
    }
  }
  if ( *(_DWORD *)&v107[3] )
  {
    v93 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v34,
            a3,
            a4,
            a5,
            v113,
            v109,
            (__int64)netBufferList,
            v118,
            v117);
    LODWORD(v31) = v93;
    if ( v93 )
    {
      WfpReportSysErrorAsNtStatus(v94, "ProcessRedirectLayerForNonNativeTCP", v93);
      goto LABEL_55;
    }
    v37 = a15;
  }
  if ( ((_DWORD)v34 != 6 || (*(_DWORD *)(*a1 + 32) & 0x10) != 0) && !*a25 )
  {
    v58 = *a1;
    v59 = 0;
    v126 = *a1;
    v105 = 0;
    v107[0] = 0;
    if ( v37 )
    {
      v59 = *(_DWORD *)(v125 + 20);
      LODWORD(v31) = WfpAleAuthorizeReceive(
                       v58,
                       v113,
                       a4,
                       v109,
                       a5,
                       v117,
                       a16,
                       a18,
                       a19,
                       a20,
                       v59,
                       (__int64)netBufferList,
                       a21,
                       v124,
                       v118,
                       (__int64)&v114,
                       (__int64)a25,
                       (__int64)v107);
      if ( (_DWORD)v31 )
      {
        v60 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v61, (unsigned int)"WfpAleAuthorizeReceive", v31);
        }
        goto LABEL_51;
      }
    }
    else
    {
      v105 = 1;
      v62 = WfpAleAuthorizeSend(
              v58,
              a3,
              v34,
              v113,
              a4,
              (unsigned int *)v109,
              a5,
              v117,
              v123,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v129,
              (__int64)netBufferList,
              v118,
              &v114,
              (__int64)a25,
              v107);
      LODWORD(v31) = v62;
      if ( v62 )
      {
        v83 = v62;
        v84 = "WfpAleAuthorizeSend";
        goto LABEL_107;
      }
    }
    v63 = *a25;
    v122 = (_DEVICE_OBJECT *)v63;
    if ( !v63 || !LOBYTE(v107[0]) )
      goto LABEL_51;
    v64 = *(_WORD *)(v63 + 40);
    LOBYTE(v107[1]) = *(_BYTE *)(v113 + 24);
    if ( v64 == 2 )
    {
      v65 = *(unsigned int ***)(v113 + 16);
      v66 = 52;
      v119 = 20;
      v128 = (unsigned __int16 *)&unk_1C01BDF28;
      LODWORD(v131) = 3;
      v67 = *v65;
      LODWORD(v130) = 3;
      DWORD2(v131) = _byteswap_ulong(*v67);
      DWORD2(v130) = _byteswap_ulong(*(_DWORD *)v109);
    }
    else
    {
      LODWORD(v131) = 11;
      LOWORD(v119) = 22;
      v66 = 54;
      LODWORD(v130) = 11;
      v128 = (unsigned __int16 *)&unk_1C01BDF82;
      v80 = **(_QWORD **)(v113 + 16);
      *((_QWORD *)&v130 + 1) = v109;
      *((_QWORD *)&v131 + 1) = v80;
    }
    v68 = v126;
    v116 = v105 ^ 1;
    v108 = v66;
    if ( (*(_DWORD *)(v126 + 36) & 0x10) == 0 )
      *(_QWORD *)(v126 + 480) = v113;
    *(_WORD *)(v68 + 42) = a4;
    if ( (unsigned __int8)KfdIsLayerEmpty((unsigned __int16)v66)
      && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v119) )
    {
      if ( v105 )
      {
        v60 = v122;
        *((_DWORD *)v122 + 7) = v59;
        _InterlockedOr((volatile signed __int32 *)v60 + 8, 0x100000u);
      }
      LODWORD(v31) = 0;
LABEL_70:
      if ( *a25 && (*(_DWORD *)(*a25 + 32) & 0x8000) != 0 )
      {
        WfpReportSysErrorAsNtStatus(v60, "ProcessALEForTransportPacket", 3221225506LL);
        v26 = 1;
        goto LABEL_55;
      }
      a24 = 0;
      goto LABEL_27;
    }
    memset(v138, 0, sizeof(v138));
    v31 = WfpAlepFlowEstablishedNotification(
            v68,
            v108,
            v128,
            v34,
            v113,
            &v131,
            a4,
            v107[1],
            *(_QWORD *)(*(_QWORD *)(v113 + 8) + 16LL),
            v109,
            &v130,
            a5,
            a17,
            v117,
            (__int64)v122,
            v116,
            v59,
            (__int64)netBufferList,
            0,
            (_BYTE *)v107 + 1,
            (__int64)v138);
    if ( !v31 )
    {
      v79 = (__int64)v122;
      *((_DWORD *)v122 + 7) = v59;
      if ( v105 )
        _InterlockedOr((volatile signed __int32 *)(v79 + 32), 0x100000u);
    }
    if ( !(_DWORD)v31 )
    {
LABEL_51:
      if ( (_DWORD)v31 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v61, (unsigned int)"WfpAleConnectAcceptIndicate", v31);
        }
        v26 = 1;
        goto LABEL_55;
      }
      goto LABEL_70;
    }
    v83 = (unsigned int)v31;
    v84 = "ConnectionCompletionNotification";
LABEL_107:
    WfpReportSysErrorAsNtStatus(v60, v84, v83);
    goto LABEL_51;
  }
LABEL_27:
  v40 = *a1;
  v41 = *a25;
  v108 = a24;
  if ( v40 )
  {
    if ( *(_DWORD *)(v40 + 24) != 6 || (v95 = *(_DWORD *)(v40 + 32), (v95 & 0x10) != 0) )
    {
      v42 = v121;
      if ( v41 )
        *v121 = v41 + 328;
    }
    else
    {
      if ( (v95 & 0x1000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v40, &LockHandle);
        while ( *(_DWORD *)(v40 + 8) )
          ;
        _m_prefetchw((const void *)(v40 + 32));
        v96 = *(_DWORD *)(v40 + 32);
        do
        {
          v97 = v96;
          v96 = _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 32), v96 | 0x1000, v96);
        }
        while ( v97 != v96 );
        if ( (v96 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v34, 0, 0, 0, v40 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        a24 = v108;
      }
      v42 = v121;
      *v121 = v40 + 328;
    }
  }
  else
  {
    v42 = v121;
  }
  v43 = *a25;
  if ( !*a25 || (v44 = *a1) == 0 )
  {
    v45 = a18;
    goto LABEL_36;
  }
  if ( v125 )
    v123 = *(volatile signed __int32 **)(v125 + 56);
  v45 = a18;
  LOWORD(v102) = a5;
  LOWORD(v101) = a4;
  v46 = TlShimOptionalReauthorizeConnection(
          v44,
          a3,
          v43,
          a24,
          *v42,
          v34,
          v101,
          v102,
          v117,
          v113,
          v109,
          v129,
          netBufferList,
          v123,
          a20,
          a15,
          a18,
          a19,
          v118,
          injectionContext);
  v110 = v46;
  if ( v46 != 1 )
  {
    v26 = v46;
    goto LABEL_55;
  }
LABEL_36:
  v47 = v113;
  v48 = *a25;
  v49 = *v121;
  v50 = *(_DWORD *)(*(_QWORD *)(v113 + 8) + 8LL);
  v116 = v50;
  v51 = *(_DWORD *)v117;
  v52 = *(_BYTE *)(v117 + 5);
  v53 = *(unsigned __int8 *)(v117 + 4);
  v54 = *a1;
  v55 = 0;
  v108 = *(_DWORD *)v117;
  LOBYTE(v107[1]) = v52;
  HIBYTE(v107[0]) = v53;
  v126 = v54;
  if ( v49 )
  {
    v56 = 26;
    if ( a3 == 2 )
      v56 = 24;
    if ( (unsigned int)KfdIsLayerEmpty(v56) )
    {
      v26 = v110;
      result = 0LL;
      LODWORD(v31) = 0;
      goto LABEL_41;
    }
    if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v49 + 32) )
    {
      v99 = a15;
      goto LABEL_186;
    }
    v45 = a18;
    v50 = v116;
    v51 = v108;
    v52 = v107[1];
    v53 = HIBYTE(v107[0]);
    v54 = v126;
    v47 = v113;
  }
  v103 = v48;
  v99 = a15;
  if ( a3 == 2 )
    v100 = WFPDatagramDataShimV4(
             v34,
             a4,
             a5,
             v53,
             v52,
             v51,
             v47,
             v109,
             v45,
             a19,
             v50,
             a20,
             a16,
             (__int64)netBufferList,
             a15,
             v54,
             v103,
             v124,
             v118,
             v49);
  else
    v100 = WFPDatagramDataShimV6(
             v34,
             a4,
             a5,
             v53,
             v52,
             v51,
             v47,
             v109,
             v45,
             a19,
             v50,
             a20,
             a16,
             (__int64)netBufferList,
             a15,
             v54,
             v103,
             v124,
             v118,
             v49);
  if ( !v100 )
  {
    v55 = -1073741823;
    LODWORD(v31) = -1073741823;
    goto LABEL_187;
  }
  if ( v100 == 2 )
    v55 = 259;
LABEL_186:
  result = 0LL;
  LODWORD(v31) = v55;
  if ( v55 == 259 )
  {
LABEL_187:
    if ( v125 && v99 == 1 )
      *(_BYTE *)(v125 + 17) |= 8u;
    result = 0LL;
  }
  if ( v55 )
  {
    WfpReportSysErrorAsNtStatus(v98, "WfpDatagramDataIndicate", v55);
    v26 = v110;
    result = 0LL;
  }
  else
  {
    v26 = v110;
  }
LABEL_41:
  if ( injectionContext )
  {
    AleRedirectRecordDereference(injectionContext);
    result = 0LL;
  }
  if ( (int)v31 < 0 )
  {
    if ( (v114 & 0x20000000) != 0 )
      return 3LL;
  }
  else if ( (_DWORD)v31 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v26;
  }
  return result;
}
