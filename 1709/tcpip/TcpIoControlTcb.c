/*
 * XREFs of TcpIoControlTcb @ 0x1C0072150
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0072080 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0003C28 (TcpTotalInOrderTcbInput.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     TcpFlushTcbDelivery @ 0x1C0030B50 (TcpFlushTcbDelivery.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     OlmCanNotify @ 0x1C00AA2F4 (OlmCanNotify.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpQuerySecurityTcb @ 0x1C01258C0 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0127690 (TcpValidateSetSilentModeRequest.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 */

__int64 __fastcall TcpIoControlTcb(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLocka,
        unsigned __int64 a6,
        char *a7,
        unsigned __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // r12
  KIRQL v11; // r13
  int v12; // ecx
  unsigned __int16 v13; // r10
  UCHAR v14; // dl
  __int16 v15; // r8
  __int128 **v16; // rdx
  int v17; // eax
  __int128 *v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int *v21; // r8
  int v22; // r14d
  bool v23; // zf
  __int64 v24; // rax
  UCHAR v25; // cl
  int v26; // esi
  KIRQL v27; // dl
  KIRQL v28; // al
  KIRQL v30; // r15
  KSPIN_LOCK v31; // rax
  int v32; // ecx
  int v33; // eax
  PKSPIN_LOCK v34; // rsi
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  KSPIN_LOCK v39; // r10
  __int64 v40; // rcx
  int v41; // edx
  void (__fastcall *v42)(__int64, _QWORD, _QWORD, __int64); // rax
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 *v45; // rax
  char *v46; // r9
  __int64 v47; // rax
  char *v48; // r11
  __int64 v49; // rax
  struct _KPROCESS *v50; // rcx
  KSPIN_LOCK *v51; // rdx
  KIRQL v52; // dl
  __int128 v53; // xmm0
  _WORD *v54; // r8
  const IN6_ADDR *v55; // rcx
  __int64 v56; // rcx
  char v57; // r9
  unsigned __int8 v58; // r11
  KIRQL v59; // al
  int v60; // r8d
  int v61; // ecx
  unsigned __int16 v62; // r14
  UCHAR v63; // dl
  int v64; // ecx
  _DWORD *v65; // rdx
  __int64 v66; // r8
  int v67; // ecx
  __int64 v68; // rcx
  unsigned int v69; // r10d
  _DWORD *v70; // rdx
  __int64 v71; // r8
  signed __int64 v72; // r11
  signed __int64 v73; // r9
  size_t v74; // r8
  __int64 v75; // rdx
  char v76; // al
  KIRQL v77; // dl
  KSPIN_LOCK *v78; // rcx
  int v79; // ecx
  KIRQL v80; // r11
  KIRQL v81; // r14
  __int16 v82; // cx
  char v83; // cl
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // r8
  KIRQL v87; // r9
  __int64 v88; // [rsp+28h] [rbp-D8h]
  __int64 v89; // [rsp+40h] [rbp-C0h]
  unsigned int v90; // [rsp+70h] [rbp-90h] BYREF
  KIRQL v91; // [rsp+74h] [rbp-8Ch]
  unsigned int v92; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v93; // [rsp+7Ch] [rbp-84h]
  __int64 v94; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v95; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v96; // [rsp+90h] [rbp-70h]
  __int64 v97; // [rsp+98h] [rbp-68h]
  char *v98; // [rsp+A0h] [rbp-60h]
  char *v99; // [rsp+A8h] [rbp-58h]
  __int64 v100; // [rsp+B0h] [rbp-50h]
  void (__fastcall *v101)(__int64, _DWORD *, __int64, _QWORD); // [rsp+B8h] [rbp-48h]
  _DWORD v102[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v103; // [rsp+D0h] [rbp-30h]
  __int16 v104; // [rsp+D2h] [rbp-2Eh]
  int v105; // [rsp+D4h] [rbp-2Ch]
  __int64 v106; // [rsp+D8h] [rbp-28h]
  _QWORD *v107; // [rsp+E0h] [rbp-20h]
  _DWORD v108[6]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v109[16]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v110; // [rsp+110h] [rbp+10h]
  __int16 v111; // [rsp+112h] [rbp+12h]
  int v112; // [rsp+114h] [rbp+14h]
  __int64 v113; // [rsp+118h] [rbp+18h]
  __int128 v114; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v115[2]; // [rsp+130h] [rbp+30h] BYREF
  char v116; // [rsp+140h] [rbp+40h] BYREF

  v9 = a9;
  v107 = a9;
  if ( a4 > 44 )
  {
    switch ( a4 )
    {
      case 52:
        if ( a6 >= 4 )
        {
          v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          v60 = SpinLock[153];
          if ( (v60 & 0x2000) == 0 )
            *((_BYTE *)SpinLock + 161) = 0;
          v52 = v59;
          SpinLock[153] = v60 & 0xFFFFDFFF | (*(_DWORD *)SpinLocka != 0 ? 0x2000 : 0);
LABEL_66:
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v52);
          goto LABEL_34;
        }
        break;
      case 48:
        if ( a8 < 8 )
          break;
        *(_QWORD *)a7 = 0LL;
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpTotalInOrderTcbInput(SpinLock);
        v85 = TcpTotalAvailableTcbInput(v84);
        v77 = v87;
        *(_QWORD *)a7 = v85 + v86;
        goto LABEL_145;
      case 56:
        v81 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v26 = TcpValidateSetSilentModeRequest(SpinLock);
        if ( v26 >= 0 )
        {
          v82 = *((_WORD *)SpinLock + 305) | 0x20;
          *((_WORD *)SpinLock + 305) = v82;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v82 & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          {
            v114 = (unsigned __int64)SpinLock;
            McTemplateK0pqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SILENTMODE,
              (unsigned int)&v114,
              (_DWORD)SpinLock,
              0,
              0);
          }
          v83 = *((_BYTE *)SpinLock + 602);
          if ( (v83 & 8) != 0 || (SpinLock[153] & 0x400) != 0 )
          {
            SpinLock[29] &= ~0x20000u;
            SpinLock[153] &= ~0x400u;
            *((_BYTE *)SpinLock + 602) = v83 & 0xF7;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
          }
        }
        v27 = v81;
        goto LABEL_28;
      case 60:
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *((_WORD *)SpinLock + 61) |= 0x1000u;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v28);
LABEL_34:
        *v9 = 0LL;
        return 0;
      case 400:
        if ( a8 >= 0x38 )
        {
          memset(a7, 0, 0x38uLL);
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          v79 = SpinLock[27];
          *((_QWORD *)a7 + 3) = -1LL;
          *(_DWORD *)a7 = v79;
          *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v80);
          *a9 = 56LL;
          return 0;
        }
        break;
      default:
        return (unsigned int)-1073741637;
    }
    return (unsigned int)-1073741306;
  }
  if ( a4 == 44 )
  {
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    *(_QWORD *)a7 = TcpComputeBacklogTcbSend((__int64)SpinLock);
    v78 = (KSPIN_LOCK *)SpinLock;
LABEL_145:
    KeReleaseSpinLock(v78, v77);
    *a9 = 8LL;
    return 0;
  }
  if ( a4 != 16 )
  {
    switch ( a4 )
    {
      case 4:
        v91 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v30 = v91;
        if ( (SpinLock[30] & 2) == 0 )
        {
          v31 = *((_QWORD *)SpinLock + 87);
          if ( v31 )
          {
            v32 = *(_DWORD *)(v31 + 80);
            if ( (v32 & 2) == 0 )
            {
              if ( *(_DWORD *)(v31 + 16) )
              {
                *(_DWORD *)(v31 + 80) = v32 | 0x4000;
                OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
                goto LABEL_34;
              }
            }
          }
          v33 = SpinLock[29];
          v34 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (v33 & 0x800000) != 0 )
          {
            v76 = *(_BYTE *)*v34;
            if ( (v76 & 4) == 0 )
            {
              *(_BYTE *)*v34 = v76 | 4;
              *(_DWORD *)(*v34 + 12) = -1073741536;
            }
          }
          else if ( *((_QWORD *)SpinLock + 48) )
          {
            v116 = 0;
            SpinLock[29] = v33 | 0x800000;
            *v34 = (KSPIN_LOCK)&v116;
            do
            {
              v35 = *((_QWORD *)SpinLock + 48);
              *((_QWORD *)SpinLock + 48) = 0LL;
              *((_QWORD *)SpinLock + 49) = 0LL;
              SpinLock[206] = 0;
              v96 = v35;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                LODWORD(v88) = 0;
                v115[1] = 0LL;
                v115[0] = SpinLock;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_STOP_TIMER,
                  (unsigned int)v115,
                  (_DWORD)SpinLock,
                  3,
                  v88);
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              v36 = v96;
              v37 = 0LL;
              v97 = 0LL;
              v38 = 0LL;
              v94 = 0LL;
              do
              {
                v39 = v36;
                v95 = v36;
                v96 = *(_QWORD *)(v36 + 72);
                v40 = *(_QWORD *)(v36 + 48);
                if ( v40 )
                {
                  v41 = 0;
                  v97 = v40 + v37;
                }
                else
                {
                  v41 = -1073741536;
                }
                v90 = v41;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
                {
                  v89 = *(_QWORD *)(v39 + 40);
                  v114 = (unsigned __int64)SpinLock;
                  McTemplateK0ppppqpqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DELIVERY_FLUSH,
                    (unsigned int)&v114,
                    (_DWORD)SpinLock,
                    (_BYTE)SpinLock + 120,
                    v39,
                    v40,
                    0,
                    v89,
                    v41,
                    0,
                    0,
                    0);
                  v39 = v95;
                  v38 = v94;
                }
                v42 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))v39;
                v43 = *(_QWORD *)(v39 + 56);
                v44 = *(_QWORD *)(v39 + 8);
                v94 = *(_QWORD *)(v39 + 40) + v38;
                v42(v44, v90, *(_QWORD *)(v39 + 48), v43);
                LOWORD(v90) = *((_WORD *)SpinLock + 57);
                LOWORD(v92) = *((_WORD *)SpinLock + 56);
                v45 = (__int64 *)*((_QWORD *)SpinLock + 3);
                v101 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
                v46 = (char *)v45[2];
                v47 = *v45;
                v98 = v46;
                v48 = **(char ***)(v47 + 16);
                v49 = *(_QWORD *)(v95 + 48);
                v50 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
                v100 = v49;
                v99 = v48;
                if ( qword_1C01F6D20 )
                {
                  if ( *((_WORD *)SpinLock + 309) == 2 )
                  {
                    if ( v50 )
                    {
                      LODWORD(v49) = (unsigned int)PsGetProcessId(v50);
                      v46 = v98;
                      v48 = v99;
                      v102[0] = v49;
                      LODWORD(v49) = v100;
                    }
                    else
                    {
                      v102[0] = 0;
                    }
                    v64 = *(_DWORD *)v48;
                    v65 = v102;
                    v102[1] = v49;
                    v66 = 32LL;
                    v102[3] = v64;
                    v67 = *(_DWORD *)v46;
                    v104 = v92;
                    v102[2] = v67;
                    v68 = 1547LL;
                    v103 = v90;
                    v106 = 0LL;
                    v105 = 0;
                  }
                  else
                  {
                    v69 = 1547;
                    if ( dword_1C01F69D0 == 6 )
                      v69 = 1563;
                    v93 = v69;
                    if ( v50 )
                    {
                      LODWORD(v49) = (unsigned int)PsGetProcessId(v50);
                      v69 = v93;
                      v46 = v98;
                      v48 = v99;
                      v108[0] = v49;
                      LODWORD(v49) = v100;
                    }
                    else
                    {
                      v108[0] = 0;
                    }
                    v108[1] = v49;
                    v70 = v109;
                    v71 = 4LL;
                    v72 = v48 - v109;
                    v73 = v46 - v109;
                    do
                    {
                      *v70 = *(_DWORD *)((char *)v70 + v72);
                      *(v70 - 4) = *(_DWORD *)((char *)v70 + v73);
                      ++v70;
                      --v71;
                    }
                    while ( v71 );
                    v65 = v108;
                    v111 = v92;
                    v66 = 56LL;
                    v68 = v69;
                    v110 = v90;
                    v113 = 0LL;
                    v112 = 0;
                  }
                  v101(v68, v65, v66, 0LL);
                }
                FsbFree(v95);
                v36 = v96;
                v37 = v97;
                v38 = v94;
              }
              while ( v96 );
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
              if ( v97 && (unsigned __int8)OlmCanNotify(SpinLock) )
              {
                OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
              }
            }
            while ( *((_QWORD *)SpinLock + 48) );
            TcpLeaveTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 47);
            v9 = v107;
            v30 = v91;
          }
          v51 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 60);
          if ( v51 )
            TcpFlushTcbDelivery(SpinLock, v51, 0xC0000120);
        }
        v52 = v30;
        goto LABEL_66;
      case 20:
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v61 = (SpinLock[29] >> 4) & 1;
        if ( v61 )
        {
          v62 = 23;
        }
        else
        {
          v62 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          if ( v62 >= 0x23u )
          {
            v63 = 0;
LABEL_84:
            if ( a8 < v63 )
            {
              v26 = -1073741306;
              goto LABEL_27;
            }
            InetSetSockAddr(
              v62,
              v61,
              (__int64)a7,
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
            if ( (SpinLock[153] & 0x8000000) != 0 )
            {
              v74 = SOCKADDR_SIZE(v62);
              v75 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 432LL);
              if ( v75 )
                memmove(a7, (const void *)(v75 + 56), v74);
            }
            if ( v62 < 0x23u )
            {
              v24 = v62;
              goto LABEL_25;
            }
            goto LABEL_129;
          }
        }
        v63 = sockaddr_size[v62];
        goto LABEL_84;
      case 8:
        return (unsigned int)-1073741253;
      case 32:
        if ( a8 >= 8 )
        {
          *a9 = 0LL;
          return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
        }
        return (unsigned int)-1073741306;
    }
    return (unsigned int)-1073741637;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v12 = (SpinLock[29] >> 4) & 1;
  if ( v12 )
  {
    v13 = 23;
    goto LABEL_6;
  }
  v13 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
  if ( v13 < 0x23u )
  {
LABEL_6:
    v14 = sockaddr_size[v13];
    goto LABEL_7;
  }
  v14 = 0;
LABEL_7:
  if ( a8 < v14 )
  {
    v26 = -1073741789;
    goto LABEL_27;
  }
  v15 = *((_WORD *)SpinLock + 56);
  v16 = *(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL);
  v17 = *((_DWORD *)v16 + 2);
  v18 = *v16;
  if ( v13 == 23 )
  {
    *(_WORD *)a7 = 23;
    *((_WORD *)a7 + 1) = v15;
    *((_DWORD *)a7 + 1) = 0;
    if ( !v12 )
    {
      v53 = *v18;
      v54 = a7 + 8;
      *((_DWORD *)a7 + 6) = v17;
      *(_OWORD *)(a7 + 8) = v53;
      if ( a7[8] == -1 )
      {
        v22 = a7[9] & 0xF;
      }
      else
      {
        v55 = (const IN6_ADDR *)(a7 + 8);
        if ( ((unsigned __int8)v54 & 1) != 0 )
        {
          v114 = v53;
          v55 = (const IN6_ADDR *)&v114;
        }
        if ( v55->u.Byte[0] == 0xFE && (v55->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v55) )
        {
          v22 = 2;
        }
        else if ( v57 == -2 && (v58 & *(_BYTE *)(v56 + 1)) == v58 )
        {
          v22 = 5;
        }
        else
        {
          v22 = 14;
        }
      }
      if ( *v54 || v54[1] || v54[2] || v54[3] || v54[4] || v54[5] || v54[6] )
        goto LABEL_20;
      v23 = v54[7] == 256;
LABEL_19:
      if ( v23 )
      {
LABEL_21:
        *((_DWORD *)a7 + 6) = 0;
LABEL_22:
        if ( *((_DWORD *)a7 + 6) >> 28 == v22 )
          *((_DWORD *)a7 + 6) &= 0xFFFFFFFu;
        goto LABEL_24;
      }
LABEL_20:
      if ( v22 != 14 )
        goto LABEL_22;
      goto LABEL_21;
    }
    *(IN6_ADDR *)(a7 + 8) = in6addr_v4mappedprefix;
    a7[20] = *(_BYTE *)v18;
    a7[21] = *((_BYTE *)v18 + 1);
    a7[22] = *((_BYTE *)v18 + 2);
    a7[23] = *((_BYTE *)v18 + 3);
    *((_DWORD *)a7 + 6) = v17;
    v19 = *(_DWORD *)v18;
    v90 = v19;
    if ( v19 != -1 )
    {
      if ( (v19 & 0xF0) == 0xE0 )
      {
        if ( (v19 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v19 == 0xFFEF )
            v22 = 4;
          else
            v22 = (_BYTE)v19 == 0xEF ? 5 : 14;
          goto LABEL_18;
        }
      }
      else
      {
        v20 = v92;
        v21 = &v90;
        if ( ((unsigned __int64)&v90 & 3) != 0 )
          v20 = v19;
        v92 = v20;
        if ( ((unsigned __int64)&v90 & 3) != 0 )
          v21 = &v92;
        if ( (unsigned __int16)*v21 != 0xFEA9 )
        {
          v22 = 14;
          if ( (unsigned __int8)*v21 != 127 )
            goto LABEL_18;
        }
      }
    }
    v22 = 2;
LABEL_18:
    v23 = *(_BYTE *)v18 == 127;
    goto LABEL_19;
  }
  *((_DWORD *)a7 + 1) = *(_DWORD *)v18;
  *(_WORD *)a7 = 2;
  *((_WORD *)a7 + 1) = v15;
  *((_QWORD *)a7 + 1) = 0LL;
  if ( v13 >= 0x23u )
  {
LABEL_129:
    v25 = 0;
    goto LABEL_26;
  }
LABEL_24:
  v24 = v13;
LABEL_25:
  v25 = sockaddr_size[v24];
LABEL_26:
  v26 = 0;
  *a9 = v25;
LABEL_27:
  v27 = v11;
LABEL_28:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v27);
  return (unsigned int)v26;
}
