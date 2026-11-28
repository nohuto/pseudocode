/*
 * XREFs of TcpIndicateData @ 0x1C005FEE0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C012E110 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall TcpIndicateData(
        struct _NET_BUFFER *a1,
        struct _NET_BUFFER *a2,
        char **a3,
        PNET_BUFFER *a4,
        PNET_BUFFER *a5,
        unsigned int a6)
{
  char *v6; // rbx
  PNET_BUFFER *v7; // rdi
  PNET_BUFFER v8; // r13
  int v9; // eax
  char *v10; // r14
  char *v12; // rax
  struct _NET_BUFFER *v13; // rdx
  SIZE_T DataLength; // rcx
  int v15; // edx
  PVOID v16; // rcx
  unsigned int v17; // eax
  PNET_BUFFER v18; // rdi
  char **v19; // r12
  unsigned int v20; // esi
  __int64 v21; // r13
  struct _NET_BUFFER *Alignment; // rbx
  PNET_BUFFER v23; // rax
  _QWORD *stDataLength; // rax
  void (__fastcall *v25)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  __int16 v26; // r8
  __int16 v27; // r9
  char *v28; // r12
  char **v29; // rcx
  PNET_BUFFER *v30; // rax
  char *v31; // rdx
  struct _KPROCESS *v32; // rcx
  char *v33; // rdx
  bool v34; // zf
  char *v36; // r14
  char *v37; // rdi
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  struct _NET_BUFFER *v41; // r10
  ULONG v42; // edx
  KSPIN_LOCK v43; // rbx
  KSPIN_LOCK *v44; // r14
  unsigned __int64 v45; // rbx
  int v46; // ebx
  KSPIN_LOCK *v47; // r14
  int v48; // ecx
  char v49; // r13
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v51; // rdi
  KSPIN_LOCK *v52; // r15
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // rdi
  __int16 v55; // ax
  PDEVICE_OBJECT v56; // rcx
  unsigned int ProcessId; // eax
  int v58; // ecx
  unsigned int v59; // r13d
  _DWORD *v60; // rdx
  int v61; // ecx
  __int64 v62; // r8
  unsigned int v63; // eax
  _DWORD *v64; // rcx
  __int64 v65; // r10
  signed __int64 v66; // rdx
  signed __int64 v67; // r12
  __int64 v68; // r9
  __int64 v69; // rdx
  __int16 v70; // [rsp+30h] [rbp-A9h]
  __int16 v71; // [rsp+32h] [rbp-A7h]
  char *v72; // [rsp+38h] [rbp-A1h] BYREF
  PNET_BUFFER *v73; // [rsp+40h] [rbp-99h]
  PNET_BUFFER v74; // [rsp+48h] [rbp-91h]
  __int64 v75; // [rsp+50h] [rbp-89h]
  int v76; // [rsp+58h] [rbp-81h] BYREF
  __int64 v77; // [rsp+60h] [rbp-79h]
  PNET_BUFFER NetBuffer[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v79; // [rsp+78h] [rbp-61h]
  _DWORD v80[4]; // [rsp+80h] [rbp-59h] BYREF
  __int16 v81; // [rsp+90h] [rbp-49h]
  __int16 v82; // [rsp+92h] [rbp-47h]
  int v83; // [rsp+94h] [rbp-45h]
  __int64 v84; // [rsp+98h] [rbp-41h]
  char **v85; // [rsp+A0h] [rbp-39h]
  _DWORD v86[6]; // [rsp+A8h] [rbp-31h] BYREF
  _BYTE v87[16]; // [rsp+C0h] [rbp-19h] BYREF
  __int16 v88; // [rsp+D0h] [rbp-9h]
  __int16 v89; // [rsp+D2h] [rbp-7h]
  int v90; // [rsp+D4h] [rbp-5h]
  __int64 v91; // [rsp+D8h] [rbp-1h]

  v6 = *a3;
  v7 = NetBuffer;
  v73 = a5;
  v8 = a1;
  v74 = a1;
  v9 = 9;
  v85 = a3;
  v72 = v6;
  if ( a2 == (struct _NET_BUFFER *)((char *)&a1[2].NetBufferHeader.Link + 24) )
    v9 = 8;
  v79 = -1LL;
  v10 = 0LL;
  v76 = v9;
  v77 = 0LL;
  for ( *a4 = 0LL; v6; v72 = v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v12 = v72;
      if ( (*((_QWORD *)v72 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
        goto LABEL_6;
      if ( !v77 )
      {
        v77 = *((_QWORD *)v72 + 31) & 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_6;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(v77, *((_QWORD *)v72 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
    }
    v12 = v72;
LABEL_6:
    *a4 = (PNET_BUFFER)((char *)*a4 + *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL));
    v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
    DataLength = v13->DataLength;
    v13->stDataLength = DataLength;
    v13->ProtocolReserved[3] = v12;
    v13->ProtocolReserved[2] = (PVOID)(unsigned int)DataLength;
    *v7 = v13;
    v15 = v76;
    if ( *((int *)v12 + 34) < 0 )
    {
      v15 = v76 | 2;
      v76 |= 2u;
    }
    if ( (*((_DWORD *)v12 + 34) & 0x10000000) == 0 )
      v76 = v15 | 4;
    v6 = *(char **)v12;
    *(_QWORD *)v12 = 0LL;
    v7 = (PNET_BUFFER *)*v7;
  }
  v16 = v8->ProtocolReserved[2];
  NetBuffer[1] = *a4;
  v17 = (*((__int64 (__fastcall **)(PVOID, int *))v8->ProtocolReserved[1] + 2))(v16, &v76);
  v18 = NetBuffer[0];
  v19 = &v72;
  v75 = 0LL;
  v20 = v17;
  if ( NetBuffer[0] )
  {
    v21 = 0LL;
    do
    {
      Alignment = (struct _NET_BUFFER *)v18->Link.Alignment;
      v18->Link.Alignment = 0LL;
      v18->DataLength = (ULONG)v18->ProtocolReserved[2];
      NdisAdjustNetBufferCurrentMdl(v18);
      v10 = (char *)v18->ProtocolReserved[3];
      v18 = Alignment;
      *v19 = v10;
      v19 = (char **)v10;
      v21 += *(unsigned int *)(*((_QWORD *)v10 + 1) + 24LL);
    }
    while ( Alignment );
    v6 = v72;
    v75 = v21;
    v8 = v74;
  }
  if ( v20 == -1073741285 )
  {
    *v73 = 0LL;
  }
  else
  {
    v23 = (PNET_BUFFER)v79;
    if ( v79 == -1 )
      v23 = *a4;
    *v73 = v23;
  }
  stDataLength = (_QWORD *)v8->stDataLength;
  v25 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
  v26 = WORD1(v8->ProtocolReserved[4]);
  v27 = (__int16)v8->ProtocolReserved[4];
  v28 = (char *)stDataLength[2];
  v70 = v26;
  v71 = v27;
  v29 = *(char ***)(*stDataLength + 16LL);
  v30 = v73;
  v31 = *v29;
  v74 = *v73;
  v32 = (struct _KPROCESS *)v8[3].ProtocolReserved[3];
  v72 = v31;
  if ( qword_1C01E4DC0 )
  {
    if ( WORD1(v8[3].ProtocolReserved[1]) == 2 )
    {
      if ( v32 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v32);
        v31 = v72;
        v26 = v70;
        v27 = v71;
        v80[0] = ProcessId;
      }
      else
      {
        v80[0] = 0;
      }
      v58 = *(_DWORD *)v31;
      v59 = 1547;
      v60 = v80;
      v80[3] = v58;
      v61 = *(_DWORD *)v28;
      v81 = v26;
      v62 = 32LL;
      v80[2] = v61;
      v80[1] = (_DWORD)v74;
      v82 = v27;
      v84 = 0LL;
      v83 = 0;
    }
    else
    {
      if ( dword_1C01E4A70 == 6 )
        v59 = 1563;
      else
        v59 = 1547;
      if ( v32 )
      {
        v63 = (unsigned int)PsGetProcessId(v32);
        v31 = v72;
        v26 = v70;
        v27 = v71;
        v86[0] = v63;
      }
      else
      {
        v86[0] = 0;
      }
      v64 = v87;
      v86[1] = (_DWORD)v74;
      v65 = 4LL;
      v66 = v31 - v87;
      v67 = v28 - v87;
      do
      {
        *v64 = *(_DWORD *)((char *)v64 + v66);
        *(v64 - 4) = *(_DWORD *)((char *)v64 + v67);
        ++v64;
        --v65;
      }
      while ( v65 );
      v88 = v26;
      v60 = v86;
      v62 = 56LL;
      v89 = v27;
      v91 = 0LL;
      v90 = 0;
    }
    v25(v59, v60, v62, 0LL);
    v30 = v73;
  }
  if ( v20 != -1073741285 )
  {
    if ( *v30 == *a4 )
    {
      if ( v6 )
      {
        v33 = (char *)qword_1C01E5298 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v33 + 5) )
          **((_QWORD **)v33 + 6) = v6;
        else
          *((_QWORD *)v33 + 5) = v6;
        v34 = *(_DWORD *)v33 == 0;
        *((_QWORD *)v33 + 6) = v10;
        if ( !v34 )
          goto LABEL_26;
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v43 = MEMORY[0xFFFFF78000000008];
          v44 = &TimerTable[51 * a6];
          if ( MEMORY[0xFFFFF78000000008] != v44[3] )
          {
            v44[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
            v44[3] = v43;
          }
          v45 = v44[2];
        }
        else
        {
          v45 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v46 = v45 / 0x3E8 + 10;
        if ( !v46 )
          v46 = 1;
        v47 = &TimerTable[51 * a6];
        KeAcquireSpinLockAtDpcLevel(v47);
        if ( (v47[1] & 8) != 0 )
        {
          v48 = *((_DWORD *)v47 + 87);
          v49 = 0;
          if ( !v48 || v46 - v48 < 0 )
          {
            *((_DWORD *)v47 + 87) = v46;
            v49 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v51 = MEMORY[0xFFFFF78000000008];
            v52 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v52[3] )
            {
              v52[2] = TcpConvertPerformanceCounterToMicroseconds(
                         &TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v52[3] = v51;
            }
            v53 = v52[2];
          }
          else
          {
            v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v54 = v53 / 0x3E8;
          if ( !v49 )
          {
            if ( (__int64)(10000 * (v46 - (unsigned __int64)(unsigned int)v54)) >= (__int64)(v47[19]
                                                                                           - v47[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_53;
            ++*((_DWORD *)v47 + 42);
          }
          v55 = *((_WORD *)v47 + 4);
          if ( (v55 & 2) == 0 )
          {
            if ( (v55 & 4) != 0 )
            {
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_53;
              }
              v68 = (char *)v47
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v47 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v69 = 11LL;
            }
            else
            {
              *((_WORD *)v47 + 4) = v55 | 4;
              *((_DWORD *)v47 + 87) = v54 + 10;
              if ( (_DWORD)v54 == -10 )
                *((_DWORD *)v47 + 87) = 1;
              TcpTimerReschedule(v47, (unsigned int)v54);
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_53;
              }
              v68 = (char *)v47
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v47 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v69 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v56 + 3),
              v69,
              &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
              ((unsigned __int64)v68 >> 63) + (v68 >> 8),
              v54);
          }
        }
LABEL_53:
        KeReleaseSpinLockFromDpcLevel(v47);
LABEL_26:
        v6 = 0LL;
      }
    }
    else
    {
      v36 = v6;
      v37 = v6;
      v38 = v75 + (char *)*v30 - (char *)*a4;
      if ( v38 )
      {
        while ( 1 )
        {
          v39 = *((_QWORD *)v6 + 1);
          v40 = *(unsigned int *)(v39 + 24);
          if ( v38 < v40 )
            break;
          v36 = v6;
          v6 = *(char **)v6;
          v38 -= v40;
          if ( !v38 )
            goto LABEL_34;
        }
        v41 = (struct _NET_BUFFER *)*((_QWORD *)v6 + 1);
        if ( (_DWORD)v38 )
        {
          v42 = v38 + *(_DWORD *)(v39 + 16);
          if ( v42 >= *(_DWORD *)(*(_QWORD *)(v39 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart(v41, v38, 0, 0LL);
          }
          else
          {
            v41->DataOffset += v38;
            v41->DataLength -= v38;
            v41->CurrentMdlOffset = v42;
          }
        }
LABEL_34:
        if ( v37 != v6 )
        {
          *(_QWORD *)v36 = 0LL;
          TcpNetBufferListChainDelay(v37, v36, a6);
        }
      }
    }
  }
  *v85 = v6;
  return v20;
}
