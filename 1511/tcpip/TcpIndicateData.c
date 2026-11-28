/*
 * XREFs of TcpIndicateData @ 0x1C00450C0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C0129670 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0113800 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(
        struct _NET_BUFFER *a1,
        struct _NET_BUFFER *a2,
        char **a3,
        PNET_BUFFER *a4,
        PNET_BUFFER *a5,
        unsigned int a6)
{
  char *v6; // rdi
  PNET_BUFFER *v7; // rbx
  PNET_BUFFER v8; // r13
  int v9; // eax
  char *v10; // r14
  char *v12; // r8
  struct _NET_BUFFER *v13; // rcx
  SIZE_T DataLength; // rax
  int v15; // ecx
  PVOID v16; // rcx
  unsigned int v17; // eax
  PNET_BUFFER v18; // rbx
  char **v19; // r12
  __int64 v20; // rdx
  unsigned int v21; // esi
  __int64 v22; // r13
  struct _NET_BUFFER *Alignment; // rdi
  PNET_BUFFER v24; // rax
  __int64 *stDataLength; // rax
  unsigned int v26; // r12d
  void (__fastcall *v27)(_QWORD, _DWORD *, __int64, _QWORD); // rbx
  __int16 v28; // r10
  __int16 v29; // r11
  char *v30; // r8
  __int64 v31; // rax
  char **v32; // rcx
  PNET_BUFFER *v33; // rax
  char *v34; // r9
  struct _KPROCESS *v35; // rcx
  char *v36; // rdx
  bool v37; // zf
  char *v39; // r14
  char *v40; // rbx
  unsigned __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  struct _NET_BUFFER *v44; // r10
  ULONG v45; // edx
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // rdi
  unsigned __int64 v48; // rcx
  unsigned int v49; // ecx
  unsigned int ProcessId; // eax
  _DWORD *v51; // rdx
  int v52; // ecx
  __int64 v53; // r8
  unsigned int v54; // eax
  _DWORD *v55; // rcx
  __int64 v56; // rdx
  signed __int64 v57; // r9
  signed __int64 v58; // r8
  __int16 v59; // [rsp+30h] [rbp-A9h]
  __int16 v60; // [rsp+32h] [rbp-A7h]
  char *v61; // [rsp+38h] [rbp-A1h] BYREF
  PNET_BUFFER *v62; // [rsp+40h] [rbp-99h]
  __int64 v63; // [rsp+48h] [rbp-91h]
  PNET_BUFFER v64; // [rsp+50h] [rbp-89h]
  char *v65; // [rsp+58h] [rbp-81h]
  int v66; // [rsp+60h] [rbp-79h] BYREF
  __int64 v67; // [rsp+68h] [rbp-71h]
  PNET_BUFFER NetBuffer[2]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v69; // [rsp+80h] [rbp-59h]
  _DWORD v70[4]; // [rsp+88h] [rbp-51h] BYREF
  __int16 v71; // [rsp+98h] [rbp-41h]
  __int16 v72; // [rsp+9Ah] [rbp-3Fh]
  int v73; // [rsp+9Ch] [rbp-3Dh]
  __int64 v74; // [rsp+A0h] [rbp-39h]
  char **v75; // [rsp+A8h] [rbp-31h]
  _DWORD v76[6]; // [rsp+B0h] [rbp-29h] BYREF
  _BYTE v77[16]; // [rsp+C8h] [rbp-11h] BYREF
  __int16 v78; // [rsp+D8h] [rbp-1h]
  __int16 v79; // [rsp+DAh] [rbp+1h]
  int v80; // [rsp+DCh] [rbp+3h]
  __int64 v81; // [rsp+E0h] [rbp+7h]

  v6 = *a3;
  v7 = NetBuffer;
  v62 = a5;
  v8 = a1;
  v64 = a1;
  v9 = 9;
  v75 = a3;
  v61 = v6;
  if ( a2 == (struct _NET_BUFFER *)&a1[1].SharedMemoryInfo )
    v9 = 8;
  v69 = -1LL;
  v10 = 0LL;
  v66 = v9;
  v67 = 0LL;
  for ( *a4 = 0LL; v6; v61 = v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v12 = v61;
      if ( (*((_QWORD *)v61 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
        goto LABEL_6;
      if ( !v67 )
      {
        v67 = *((_QWORD *)v61 + 31) & 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_6;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(v67, *((_QWORD *)v61 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
    }
    v12 = v61;
LABEL_6:
    *a4 = (PNET_BUFFER)((char *)*a4 + *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL));
    v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
    DataLength = v13->DataLength;
    v13->stDataLength = DataLength;
    v13->ProtocolReserved[3] = v12;
    v13->ProtocolReserved[2] = (PVOID)(unsigned int)DataLength;
    *v7 = v13;
    v15 = v66;
    if ( *((int *)v12 + 34) < 0 )
    {
      v15 = v66 | 2;
      v66 |= 2u;
    }
    if ( (*((_DWORD *)v12 + 34) & 0x10000000) == 0 )
      v66 = v15 | 4;
    v6 = *(char **)v12;
    *(_QWORD *)v12 = 0LL;
    v7 = (PNET_BUFFER *)*v7;
  }
  v16 = v8->ProtocolReserved[2];
  NetBuffer[1] = *a4;
  v17 = (*((__int64 (__fastcall **)(PVOID, int *))v8->ProtocolReserved[1] + 2))(v16, &v66);
  v18 = NetBuffer[0];
  v19 = &v61;
  v20 = 0LL;
  v21 = v17;
  v63 = 0LL;
  if ( NetBuffer[0] )
  {
    v22 = 0LL;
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
      v22 += *(unsigned int *)(*((_QWORD *)v10 + 1) + 24LL);
    }
    while ( Alignment );
    v6 = v61;
    v63 = v22;
    v20 = v22;
    v8 = v64;
  }
  if ( v21 == -1073741285 )
  {
    *v62 = 0LL;
  }
  else
  {
    v24 = (PNET_BUFFER)v69;
    if ( v69 == -1 )
      v24 = *a4;
    *v62 = v24;
  }
  stDataLength = (__int64 *)v8->stDataLength;
  v26 = 1547;
  v27 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
  v28 = WORD1(v8->ProtocolReserved[4]);
  v29 = (__int16)v8->ProtocolReserved[4];
  v30 = (char *)stDataLength[2];
  v31 = *stDataLength;
  v59 = v28;
  v60 = v29;
  v61 = v30;
  v32 = *(char ***)(v31 + 16);
  v33 = v62;
  v34 = *v32;
  v64 = *v62;
  v35 = (struct _KPROCESS *)v8[3].NdisReserved[1];
  v65 = v34;
  if ( qword_1C01BEAA0 )
  {
    if ( WORD1(v8[3].NdisPoolHandle) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        v30 = v61;
        v34 = v65;
        v28 = v59;
        v29 = v60;
        v70[0] = ProcessId;
      }
      else
      {
        v70[0] = 0;
      }
      v51 = v70;
      v70[3] = *(_DWORD *)v34;
      v52 = *(_DWORD *)v30;
      v53 = 32LL;
      v70[2] = v52;
      v70[1] = (_DWORD)v64;
      v72 = v29;
      v71 = v28;
      v74 = 0LL;
      v73 = 0;
    }
    else
    {
      if ( dword_1C01BE750 == 6 )
        v26 = 1563;
      if ( v35 )
      {
        v54 = (unsigned int)PsGetProcessId(v35);
        v30 = v61;
        v34 = v65;
        v28 = v59;
        v29 = v60;
        v76[0] = v54;
      }
      else
      {
        v76[0] = 0;
      }
      v55 = v77;
      v76[1] = (_DWORD)v64;
      v56 = 4LL;
      v57 = v34 - v77;
      v58 = v30 - v77;
      do
      {
        *v55 = *(_DWORD *)((char *)v55 + v57);
        *(v55 - 4) = *(_DWORD *)((char *)v55 + v58);
        ++v55;
        --v56;
      }
      while ( v56 );
      v81 = 0LL;
      v53 = 56LL;
      v80 = 0;
      v51 = v76;
      v79 = v29;
      v78 = v28;
    }
    v27(v26, v51, v53, 0LL);
    v33 = v62;
    v20 = v63;
  }
  if ( v21 != -1073741285 )
  {
    if ( *v33 == *a4 )
    {
      if ( v6 )
      {
        v36 = (char *)qword_1C01BEEE0 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v36 + 5) )
          **((_QWORD **)v36 + 6) = v6;
        else
          *((_QWORD *)v36 + 5) = v6;
        v37 = *(_DWORD *)v36 == 0;
        *((_QWORD *)v36 + 6) = v10;
        if ( v37 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v46 = MEMORY[0xFFFFF78000000008];
            v47 = &TimerTable[48 * a6];
            if ( MEMORY[0xFFFFF78000000008] != v47[3] )
            {
              v47[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[48 * a6],
                         MEMORY[0xFFFFF78000000008]);
              v47[3] = v46;
            }
            v48 = v47[2];
          }
          else
          {
            v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v49 = v48 / 0x3E8 + 10;
          if ( !v49 )
            v49 = 1;
          TcpTimerUpdateNextExpirationTick(&TimerTable[48 * a6], v49);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v39 = v6;
      v40 = v6;
      v41 = v20 + (char *)*v33 - (char *)*a4;
      if ( v41 )
      {
        while ( 1 )
        {
          v42 = *((_QWORD *)v6 + 1);
          v43 = *(unsigned int *)(v42 + 24);
          if ( v41 < v43 )
            break;
          v39 = v6;
          v6 = *(char **)v6;
          v41 -= v43;
          if ( !v41 )
            goto LABEL_34;
        }
        v44 = (struct _NET_BUFFER *)*((_QWORD *)v6 + 1);
        if ( (_DWORD)v41 )
        {
          v45 = v41 + *(_DWORD *)(v42 + 16);
          if ( v45 >= *(_DWORD *)(*(_QWORD *)(v42 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart(v44, v41, 0, 0LL);
          }
          else
          {
            v44->DataOffset += v41;
            v44->DataLength -= v41;
            v44->CurrentMdlOffset = v45;
          }
        }
LABEL_34:
        if ( v40 != v6 )
        {
          *(_QWORD *)v39 = 0LL;
          TcpNetBufferListChainDelay(v40, v39, a6);
        }
      }
    }
  }
  *v75 = v6;
  return v21;
}
