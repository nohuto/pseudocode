/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C0058DC0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C01286E8 (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C01288FC (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 **a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 *v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // r8d
  __int64 *v16; // rsi
  char *v17; // rdx
  bool v18; // zf
  char v19; // si
  KSPIN_LOCK v20; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 *v25; // rax
  void (__fastcall *v26)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v27; // r8
  __int16 v28; // r9
  _DWORD *v29; // rdx
  __int64 v30; // rax
  _DWORD **v31; // rcx
  _DWORD *v32; // rax
  struct _KPROCESS *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 *v38; // rax
  void (__fastcall *v39)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v40; // r8
  __int16 v41; // r9
  _DWORD *v42; // rdx
  __int64 v43; // rax
  _DWORD **v44; // rcx
  _DWORD *v45; // rax
  struct _KPROCESS *v46; // rcx
  unsigned int v47; // eax
  unsigned int v48; // eax
  _DWORD *v49; // r11
  signed __int64 v50; // r10
  __int64 v51; // r8
  signed __int64 v52; // rdx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int ProcessId; // eax
  int v55; // eax
  unsigned int v56; // eax
  __int64 v57; // r11
  signed __int64 v58; // r10
  signed __int64 v59; // rdx
  _DWORD *v60; // rcx
  char v61; // r8
  int v62; // [rsp+30h] [rbp-D8h]
  __int16 v63; // [rsp+78h] [rbp-90h]
  __int16 v64; // [rsp+7Ah] [rbp-8Eh]
  __int16 v65; // [rsp+7Ah] [rbp-8Eh]
  __int16 v66; // [rsp+7Ch] [rbp-8Ch]
  __int16 v67; // [rsp+7Ch] [rbp-8Ch]
  bool v69; // [rsp+80h] [rbp-88h]
  __int64 v70; // [rsp+88h] [rbp-80h]
  unsigned int v71; // [rsp+90h] [rbp-78h] BYREF
  int v72; // [rsp+94h] [rbp-74h] BYREF
  unsigned int v73; // [rsp+98h] [rbp-70h]
  unsigned int v74; // [rsp+9Ch] [rbp-6Ch]
  __int64 v75; // [rsp+A0h] [rbp-68h]
  _DWORD *v76; // [rsp+A8h] [rbp-60h]
  _DWORD *v77; // [rsp+B0h] [rbp-58h]
  _DWORD *v78; // [rsp+B8h] [rbp-50h]
  void (__fastcall *v79)(__int64, _DWORD *, __int64, _QWORD); // [rsp+C0h] [rbp-48h]
  unsigned int v80; // [rsp+C8h] [rbp-40h]
  __int64 v81; // [rsp+D0h] [rbp-38h]
  _DWORD *v82; // [rsp+D8h] [rbp-30h]
  __int64 v83; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v84; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD v86[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int16 v87; // [rsp+108h] [rbp+0h]
  __int16 v88; // [rsp+10Ah] [rbp+2h]
  int v89; // [rsp+10Ch] [rbp+4h]
  __int64 v90; // [rsp+110h] [rbp+8h]
  _DWORD v91[4]; // [rsp+118h] [rbp+10h] BYREF
  __int16 v92; // [rsp+128h] [rbp+20h]
  __int16 v93; // [rsp+12Ah] [rbp+22h]
  int v94; // [rsp+12Ch] [rbp+24h]
  __int64 v95; // [rsp+130h] [rbp+28h]
  __int64 v96; // [rsp+138h] [rbp+30h]
  _DWORD v97[6]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v98[16]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v99; // [rsp+168h] [rbp+60h]
  __int16 v100; // [rsp+16Ah] [rbp+62h]
  int v101; // [rsp+16Ch] [rbp+64h]
  __int64 v102; // [rsp+170h] [rbp+68h]
  _DWORD v103[6]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v104[16]; // [rsp+190h] [rbp+88h] BYREF
  __int16 v105; // [rsp+1A0h] [rbp+98h]
  __int16 v106; // [rsp+1A2h] [rbp+9Ah]
  int v107; // [rsp+1A4h] [rbp+9Ch]
  __int64 v108; // [rsp+1A8h] [rbp+A0h]
  _QWORD v109[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v110[2]; // [rsp+1C0h] [rbp+B8h] BYREF

  v81 = a3;
  v8 = 0LL;
  v9 = *a6;
  v10 = 0LL;
  v73 = a4;
  v11 = *a5;
  *a7 = 2;
  v82 = a7;
  v70 = 0LL;
  v75 = 0LL;
  v69 = 0;
  v74 = 1547;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      v13 = -1LL;
LABEL_58:
      v63 = 0;
      v70 = *(unsigned int *)(v11[1] + 24) + v8;
      goto LABEL_11;
    }
    v12 = v11[1];
    v13 = *(unsigned int *)(v12 + 24);
    if ( v13 >= *(_QWORD *)(v9 + 40) - *(_QWORD *)(v9 + 48) )
      v13 = *(_QWORD *)(v9 + 40) - *(_QWORD *)(v9 + 48);
    if ( v13 == -1LL )
      goto LABEL_58;
    if ( v13 )
    {
      v83 = *(_QWORD *)(v12 + 8);
      v71 = *(_DWORD *)(v12 + 16);
      v84 = *(_QWORD *)(v9 + 24);
      v72 = *(_DWORD *)(v9 + 32);
      LOBYTE(v62) = (v11[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v83, &v71, &v84, &v72, v13, v62, &v85);
      NetioAdvanceToLocationInNetBuffer(v11[1], (unsigned int)v85, v83, v71);
      *(_QWORD *)(v9 + 24) = v84;
      *(_DWORD *)(v9 + 32) = v72;
      v14 = v85;
      *(_QWORD *)(v9 + 48) += v85;
      v70 += v14;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v11, v9);
    }
    if ( *(_QWORD *)(v9 + 48) == *(_QWORD *)(v9 + 40) )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v63 = 256;
      *v82 = 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v109[0] = SpinLock;
        v109[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v109,
          (_DWORD)SpinLock,
          v81,
          v9,
          *(_QWORD *)(v9 + 48),
          0,
          *(_QWORD *)(v9 + 40),
          0,
          0,
          1,
          *((_DWORD *)SpinLock + 86));
      }
      v22 = *(_QWORD *)(v9 + 48);
      v23 = *(_QWORD *)(v9 + 56);
      v10 += v22;
      v24 = *(_QWORD *)(v9 + 8);
      v96 = *(_QWORD *)(v9 + 72);
      v75 += *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v24, 0LL, v22, v23);
      v25 = (__int64 *)SpinLock[3];
      v26 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
      v27 = *((_WORD *)SpinLock + 57);
      v28 = *((_WORD *)SpinLock + 56);
      v29 = (_DWORD *)v25[2];
      v30 = *v25;
      v64 = v27;
      v66 = v28;
      v76 = v29;
      v31 = *(_DWORD ***)(v30 + 16);
      v79 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
      v32 = *v31;
      v77 = *(_DWORD **)(v9 + 48);
      v33 = (struct _KPROCESS *)SpinLock[79];
      v78 = v32;
      if ( qword_1C01F6D20 )
      {
        if ( *((_WORD *)SpinLock + 309) == 2 )
        {
          if ( v33 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v33);
            v26 = v79;
            v29 = v76;
            v27 = v64;
            v28 = v66;
            v86[0] = ProcessId;
            v32 = v78;
          }
          else
          {
            v86[0] = 0;
          }
          v86[3] = *v32;
          v86[2] = *v29;
          v86[1] = (_DWORD)v77;
          v87 = v27;
          v88 = v28;
          v90 = 0LL;
          v89 = 0;
          v26(1547LL, v86, 32LL, 0LL);
        }
        else
        {
          v55 = 1547;
          if ( dword_1C01F69D0 == 6 )
            v55 = 1563;
          v80 = v55;
          if ( v33 )
          {
            v56 = (unsigned int)PsGetProcessId(v33);
            v29 = v76;
            v27 = v64;
            v28 = v66;
            v97[0] = v56;
          }
          else
          {
            v97[0] = 0;
          }
          v57 = 4LL;
          v58 = (char *)v78 - v98;
          v97[1] = (_DWORD)v77;
          v59 = (char *)v29 - v98;
          v60 = v98;
          do
          {
            *v60 = *(_DWORD *)((char *)v60 + v58);
            *(v60 - 4) = *(_DWORD *)((char *)v60 + v59);
            ++v60;
            --v57;
          }
          while ( v57 );
          v99 = v27;
          v100 = v28;
          v102 = 0LL;
          v101 = 0;
          v79(v80, v97, 56LL, 0LL);
        }
      }
      FsbFree(v9);
      v9 = v96;
      v69 = v96 == 0;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      HIBYTE(v63) = 0;
      LOBYTE(v63) = *((_DWORD *)v11 + 34) < 0 || (*(_BYTE *)(v9 + 16) & 8) != 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v11[1] + 24) || v13 == -1LL )
    {
      v15 = v73;
      v16 = (__int64 *)*v11;
      v17 = (char *)qword_1C01F7420 + 64 * (unsigned __int64)v73;
      *v11 = 0LL;
      if ( *((_QWORD *)v17 + 5) )
        **((_QWORD **)v17 + 6) = v11;
      else
        *((_QWORD *)v17 + 5) = v11;
      v18 = *(_DWORD *)v17 == 0;
      *((_QWORD *)v17 + 6) = v11;
      if ( v18 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v15, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v73);
      }
      v11 = v16;
      if ( !v16 )
        break;
    }
    if ( v69 )
      goto LABEL_21;
    v8 = v70;
  }
  if ( !HIBYTE(v63) )
  {
    v19 = v81;
    if ( ((*((_DWORD *)SpinLock + 29) >> 29) & 1) != 0 || v81 == SpinLock[60] || (*(_DWORD *)(v9 + 16) & 6) == 0 )
    {
      if ( (_BYTE)v63 || ((*((_DWORD *)SpinLock + 29) >> 29) & 1) != 0 || v81 == SpinLock[60] || a2 )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *v82 = 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v61 = *((_BYTE *)SpinLock + 119);
          v110[0] = SpinLock;
          v110[1] = 0LL;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v110,
            (_DWORD)SpinLock,
            v19,
            v9,
            *(_QWORD *)(v9 + 48),
            0,
            *(_QWORD *)(v9 + 40),
            0,
            v61 & 1,
            0,
            *((_DWORD *)SpinLock + 86));
        }
        v34 = *(_QWORD *)(v9 + 48);
        v35 = *(_QWORD *)(v9 + 56);
        v10 += v34;
        v36 = *(_QWORD *)(v9 + 8);
        v37 = *(_QWORD *)(v9 + 72);
        v75 += *(_QWORD *)(v9 + 40);
        (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v36, 0LL, v34, v35);
        v38 = (__int64 *)SpinLock[3];
        v39 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
        v40 = *((_WORD *)SpinLock + 57);
        v41 = *((_WORD *)SpinLock + 56);
        v42 = (_DWORD *)v38[2];
        v43 = *v38;
        v65 = v40;
        v67 = v41;
        v79 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v42;
        v44 = *(_DWORD ***)(v43 + 16);
        v76 = (_DWORD *)qword_1C01F6D20;
        v45 = *v44;
        v78 = *(_DWORD **)(v9 + 48);
        v46 = (struct _KPROCESS *)SpinLock[79];
        v77 = v45;
        if ( qword_1C01F6D20 )
        {
          if ( *((_WORD *)SpinLock + 309) == 2 )
          {
            if ( v46 )
            {
              v47 = (unsigned int)PsGetProcessId(v46);
              v39 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v76;
              v42 = v79;
              v40 = v65;
              v41 = v67;
              v91[0] = v47;
              v45 = v77;
            }
            else
            {
              v91[0] = 0;
            }
            v91[3] = *v45;
            v91[2] = *v42;
            v91[1] = (_DWORD)v78;
            v92 = v40;
            v93 = v41;
            v95 = 0LL;
            v94 = 0;
            v39(1547LL, v91, 32LL, 0LL);
          }
          else
          {
            if ( dword_1C01F69D0 == 6 )
              v74 = 1563;
            if ( v46 )
            {
              v48 = (unsigned int)PsGetProcessId(v46);
              v42 = v79;
              v41 = v67;
              v103[0] = v48;
            }
            else
            {
              v103[0] = 0;
            }
            v49 = v104;
            v50 = (char *)v77 - v104;
            v103[1] = (_DWORD)v78;
            v51 = 4LL;
            v52 = (char *)v42 - v104;
            do
            {
              *v49 = *(_DWORD *)((char *)v49 + v50);
              *(v49 - 4) = *(_DWORD *)((char *)v49 + v52);
              ++v49;
              --v51;
            }
            while ( v51 );
            v105 = v65;
            v106 = v41;
            v108 = 0LL;
            v107 = 0;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v76)(v74, v103, 56LL, 0LL);
          }
        }
        FsbFree(v9);
        v9 = v37;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *v82 = 0;
        *(_DWORD *)(v9 + 64) &= ~2u;
      }
    }
  }
LABEL_21:
  *a5 = v11;
  *a6 = v9;
  if ( v10 )
  {
    v20 = SpinLock[87];
    if ( !v20 || (*(_DWORD *)(v20 + 80) & 2) == 0 )
    {
      OlmNotifyReceiveComplete(SpinLock);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
  }
  return v70;
}
