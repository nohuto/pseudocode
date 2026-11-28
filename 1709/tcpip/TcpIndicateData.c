/*
 * XREFs of TcpIndicateData @ 0x1C005AD00
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C0134810 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C002D55C (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall TcpIndicateData(
        PNET_BUFFER a1,
        struct _NET_BUFFER *a2,
        _QWORD *a3,
        PNET_BUFFER *a4,
        PNET_BUFFER *a5,
        unsigned int a6)
{
  PNET_BUFFER *v6; // r15
  PNET_BUFFER v8; // r8
  __int64 *v9; // rdi
  __int64 v10; // r14
  PNET_BUFFER *v11; // rbx
  __int64 **v12; // rax
  struct _NET_BUFFER *v13; // rdx
  SIZE_T DataLength; // rcx
  int v15; // edx
  PVOID v16; // rcx
  unsigned int v17; // eax
  PNET_BUFFER v18; // rbx
  __int64 ***v19; // r12
  __int64 **v20; // rsi
  bool v21; // r13
  struct _NET_BUFFER *Alignment; // rdi
  PNET_BUFFER *v23; // r10
  PNET_BUFFER v24; // rax
  PNET_BUFFER v25; // rdx
  unsigned int v26; // r12d
  void (__fastcall *v27)(__int64, _DWORD *, __int64); // rbx
  _QWORD *stDataLength; // rax
  __int16 v29; // r8
  __int16 v30; // r9
  char *v31; // r13
  _DWORD *v32; // rax
  struct _KPROCESS *v33; // rcx
  unsigned int v34; // r12d
  _QWORD *v35; // rsi
  __int64 *v36; // rbx
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  _DWORD *v40; // r10
  unsigned int v41; // edx
  char *v43; // rdx
  bool v44; // zf
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK *v46; // rdi
  unsigned __int64 v47; // rbx
  int v48; // ebx
  KSPIN_LOCK *v49; // rsi
  int v50; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v52; // rdi
  KSPIN_LOCK *v53; // r14
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rdi
  char *v56; // rdx
  KSPIN_LOCK v57; // rbx
  KSPIN_LOCK *v58; // rdi
  unsigned __int64 v59; // rcx
  int v60; // ecx
  __int16 v61; // ax
  PDEVICE_OBJECT v62; // rcx
  unsigned int ProcessId; // eax
  int v64; // ecx
  unsigned int v65; // eax
  __int64 v66; // rdx
  signed __int64 v67; // r15
  signed __int64 v68; // r13
  _DWORD *v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rdx
  __int16 v72; // [rsp+30h] [rbp-B9h]
  char v73; // [rsp+30h] [rbp-B9h]
  __int16 v74; // [rsp+32h] [rbp-B7h]
  __int64 **v75; // [rsp+38h] [rbp-B1h] BYREF
  unsigned int v76; // [rsp+40h] [rbp-A9h]
  PNET_BUFFER v77; // [rsp+48h] [rbp-A1h]
  PNET_BUFFER *v78; // [rsp+50h] [rbp-99h]
  int v79; // [rsp+58h] [rbp-91h] BYREF
  __int64 v80; // [rsp+60h] [rbp-89h]
  PNET_BUFFER NetBuffer[2]; // [rsp+68h] [rbp-81h] BYREF
  __int64 v82; // [rsp+78h] [rbp-71h]
  _DWORD *v83; // [rsp+80h] [rbp-69h]
  _DWORD v84[4]; // [rsp+88h] [rbp-61h] BYREF
  __int16 v85; // [rsp+98h] [rbp-51h]
  __int16 v86; // [rsp+9Ah] [rbp-4Fh]
  int v87; // [rsp+9Ch] [rbp-4Dh]
  __int64 v88; // [rsp+A0h] [rbp-49h]
  PNET_BUFFER *v89; // [rsp+A8h] [rbp-41h]
  _QWORD *v90; // [rsp+B0h] [rbp-39h]
  _DWORD v91[6]; // [rsp+B8h] [rbp-31h] BYREF
  _BYTE v92[16]; // [rsp+D0h] [rbp-19h] BYREF
  __int16 v93; // [rsp+E0h] [rbp-9h]
  __int16 v94; // [rsp+E2h] [rbp-7h]
  int v95; // [rsp+E4h] [rbp-5h]
  __int64 v96; // [rsp+E8h] [rbp-1h]

  v6 = a4;
  v89 = a4;
  v78 = a5;
  v90 = a3;
  v8 = a1;
  v77 = a1;
  v9 = (__int64 *)*a3;
  v75 = (__int64 **)*a3;
  v79 = 8;
  if ( a2 == (struct _NET_BUFFER *)((char *)&a1[2].NetBufferHeader.Link + 24) )
  {
    if ( (HIDWORD(a1->ProtocolReserved[4]) & 0x20000000) != 0 )
      v79 = 24;
  }
  else
  {
    v79 = 9;
  }
  v10 = 0LL;
  v82 = -1LL;
  v80 = 0LL;
  v11 = NetBuffer;
  *v6 = 0LL;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v12 = v75;
        if ( ((unsigned __int64)v75[31] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_7;
        if ( !v80 )
        {
          v80 = (unsigned __int64)v75[31] & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_7;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v80, (unsigned __int64)v75[31] & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v12 = v75;
LABEL_7:
      *v6 = (PNET_BUFFER)((char *)*v6 + *((unsigned int *)v12[1] + 6));
      v13 = (struct _NET_BUFFER *)v12[1];
      DataLength = v13->DataLength;
      v13->stDataLength = DataLength;
      v13->ProtocolReserved[3] = v12;
      v13->ProtocolReserved[2] = (PVOID)(unsigned int)DataLength;
      *v11 = v13;
      v15 = v79;
      if ( *((int *)v12 + 34) < 0 )
      {
        v15 = v79 | 2;
        v79 |= 2u;
      }
      if ( ((_DWORD)v12[17] & 0x10000000) == 0 )
        v79 = v15 | 4;
      v9 = *v12;
      *v12 = 0LL;
      v11 = (PNET_BUFFER *)*v11;
      v75 = (__int64 **)v9;
      if ( !v9 )
      {
        v8 = v77;
        break;
      }
    }
  }
  v16 = v8->ProtocolReserved[2];
  NetBuffer[1] = *v6;
  v17 = (*((__int64 (__fastcall **)(PVOID, int *))v8->ProtocolReserved[1] + 2))(v16, &v79);
  v18 = NetBuffer[0];
  v19 = &v75;
  v76 = v17;
  v20 = 0LL;
  v21 = v17 == -1073741285;
  if ( NetBuffer[0] )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v18->Link.Alignment;
      v18->Link.Alignment = 0LL;
      v18->DataLength = (ULONG)v18->ProtocolReserved[2];
      if ( !v21 )
        NdisAdjustNetBufferCurrentMdl(v18);
      v20 = (__int64 **)v18->ProtocolReserved[3];
      v18 = Alignment;
      *v19 = v20;
      v19 = (__int64 ***)v20;
      v10 += *((unsigned int *)v20[1] + 6);
    }
    while ( Alignment );
    v9 = (__int64 *)v75;
    v17 = v76;
  }
  v23 = v78;
  if ( v17 == -1073741285 )
  {
    *v78 = 0LL;
  }
  else
  {
    v24 = (PNET_BUFFER)v82;
    if ( v82 == -1 )
      v24 = *v6;
    *v78 = v24;
  }
  v25 = v77;
  v26 = 1547;
  v27 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C01F6D20;
  stDataLength = (_QWORD *)v77->stDataLength;
  v29 = WORD1(v77->ProtocolReserved[4]);
  v30 = (__int16)v77->ProtocolReserved[4];
  v72 = v29;
  v31 = (char *)stDataLength[2];
  v74 = v30;
  v32 = **(_DWORD ***)(*stDataLength + 16LL);
  v77 = *v23;
  v33 = (struct _KPROCESS *)v25[3].ProtocolReserved[3];
  v83 = v32;
  if ( qword_1C01F6D20 )
  {
    if ( WORD1(v25[3].ProtocolReserved[1]) == 2 )
    {
      if ( v33 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v33);
        v29 = v72;
        v30 = v74;
        v84[0] = ProcessId;
        v32 = v83;
      }
      else
      {
        v84[0] = 0;
      }
      v84[1] = (_DWORD)v77;
      v84[3] = *v32;
      v64 = *(_DWORD *)v31;
      v86 = v30;
      v84[2] = v64;
      v85 = v29;
      v88 = 0LL;
      v87 = 0;
      v27(1547LL, v84, 32LL);
    }
    else
    {
      if ( dword_1C01F69D0 == 6 )
        v26 = 1563;
      if ( v33 )
      {
        v65 = (unsigned int)PsGetProcessId(v33);
        v29 = v72;
        v30 = v74;
        v91[0] = v65;
      }
      else
      {
        v91[0] = 0;
      }
      v66 = 4LL;
      v67 = (char *)v83 - v92;
      v91[1] = (_DWORD)v77;
      v68 = v31 - v92;
      v69 = v92;
      do
      {
        *v69 = *(_DWORD *)((char *)v69 + v67);
        *(v69 - 4) = *(_DWORD *)((char *)v69 + v68);
        ++v69;
        --v66;
      }
      while ( v66 );
      v93 = v29;
      v94 = v30;
      v96 = 0LL;
      v95 = 0;
      ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v27)(v26, v91, 56LL, 0LL);
      v6 = v89;
    }
  }
  v34 = v76;
  if ( v76 != -1073741285 )
  {
    if ( *v78 != *v6 )
    {
      v35 = v9;
      v36 = v9;
      v37 = v10 + (char *)*v78 - (char *)*v6;
      if ( v37 )
      {
        while ( 1 )
        {
          v38 = v9[1];
          v39 = *(unsigned int *)(v38 + 24);
          if ( v37 < v39 )
            break;
          v35 = v9;
          v9 = (__int64 *)*v9;
          v75 = (__int64 **)v9;
          v37 -= v39;
          if ( !v37 )
            goto LABEL_30;
        }
        v40 = (_DWORD *)v9[1];
        if ( (_DWORD)v37 )
        {
          v41 = v37 + *(_DWORD *)(v38 + 16);
          if ( v41 >= *(_DWORD *)(*(_QWORD *)(v38 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v9[1], v37, 0, 0LL);
          }
          else
          {
            v40[10] += v37;
            v40[6] -= v37;
            v40[4] = v41;
          }
        }
LABEL_30:
        if ( v36 != v9 )
        {
          *v35 = 0LL;
          v56 = (char *)qword_1C01F7420 + 64 * (unsigned __int64)a6;
          if ( *((_QWORD *)v56 + 5) )
            **((_QWORD **)v56 + 6) = v36;
          else
            *((_QWORD *)v56 + 5) = v36;
          v44 = *(_DWORD *)v56 == 0;
          *((_QWORD *)v56 + 6) = v35;
          if ( v44 )
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v57 = MEMORY[0xFFFFF78000000008];
              v58 = &TimerTable[51 * a6];
              if ( MEMORY[0xFFFFF78000000008] != v58[3] )
              {
                v58[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * a6],
                           MEMORY[0xFFFFF78000000008]);
                v58[3] = v57;
              }
              v59 = v58[2];
            }
            else
            {
              v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v60 = v59 / 0x3E8 + 10;
            if ( !v60 )
              v60 = 1;
            TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a6], v60);
            v9 = (__int64 *)v75;
          }
        }
      }
      goto LABEL_31;
    }
    if ( !v9 )
      goto LABEL_31;
    v43 = (char *)qword_1C01F7420 + 64 * (unsigned __int64)a6;
    if ( *((_QWORD *)v43 + 5) )
      **((_QWORD **)v43 + 6) = v9;
    else
      *((_QWORD *)v43 + 5) = v9;
    v44 = *(_DWORD *)v43 == 0;
    *((_QWORD *)v43 + 6) = v20;
    if ( !v44 )
    {
LABEL_36:
      v9 = 0LL;
      goto LABEL_31;
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v45 = MEMORY[0xFFFFF78000000008];
      v46 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v46[3] )
      {
        v46[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v46[3] = v45;
      }
      v47 = v46[2];
    }
    else
    {
      v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v48 = v47 / 0x3E8 + 10;
    if ( !v48 )
      v48 = 1;
    v49 = &TimerTable[51 * a6];
    KeAcquireSpinLockAtDpcLevel(v49);
    if ( (v49[1] & 8) != 0 )
    {
      v73 = 0;
      v50 = *((_DWORD *)v49 + 87);
      if ( !v50 || v48 - v50 < 0 )
      {
        *((_DWORD *)v49 + 87) = v48;
        v73 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v52 = MEMORY[0xFFFFF78000000008];
        v53 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v53[3] )
        {
          v53[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v53[3] = v52;
        }
        v54 = v53[2];
      }
      else
      {
        v54 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v55 = v54 / 0x3E8;
      if ( !v73 )
      {
        if ( (__int64)(10000 * (v48 - (unsigned __int64)(unsigned int)v55)) >= (__int64)(v49[19]
                                                                                       - v49[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_55;
        ++*((_DWORD *)v49 + 42);
      }
      v61 = *((_WORD *)v49 + 4);
      if ( (v61 & 2) == 0 )
      {
        if ( (v61 & 4) != 0 )
        {
          v62 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_55;
          }
          v70 = (char *)v49
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v49 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v71 = 11LL;
        }
        else
        {
          *((_WORD *)v49 + 4) = v61 | 4;
          *((_DWORD *)v49 + 87) = v55 + 10;
          if ( (_DWORD)v55 == -10 )
            *((_DWORD *)v49 + 87) = 1;
          TcpTimerReschedule((__int64)v49, v55);
          v62 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_55;
          }
          v70 = (char *)v49
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v49 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v71 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v62 + 3),
          v71,
          &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
          ((unsigned __int64)v70 >> 63) + (v70 >> 8),
          v55);
      }
    }
LABEL_55:
    KeReleaseSpinLockFromDpcLevel(v49);
    goto LABEL_36;
  }
LABEL_31:
  *v90 = v9;
  return v34;
}
