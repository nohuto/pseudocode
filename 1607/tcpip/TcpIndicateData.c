/*
 * XREFs of TcpIndicateData @ 0x1C0006FB0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C012FD60 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(char *a1, char *a2, _QWORD *a3, PNET_BUFFER *a4, PNET_BUFFER *a5, unsigned int a6)
{
  char *v8; // r8
  PNET_BUFFER *v9; // rdi
  __int64 *v10; // rbx
  int v11; // eax
  __int64 v12; // r14
  __int64 **v13; // rax
  struct _NET_BUFFER *v14; // rdx
  SIZE_T DataLength; // rcx
  int v16; // edx
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // rdi
  _QWORD *v20; // r15
  unsigned int v21; // r13d
  _QWORD *v22; // rsi
  struct _NET_BUFFER *Alignment; // rbx
  PNET_BUFFER *v24; // r10
  PNET_BUFFER v25; // rax
  char *v26; // r11
  unsigned int v27; // r15d
  void (__fastcall *v28)(__int64, _DWORD *, __int64, _QWORD); // rdi
  __int64 *v29; // rax
  __int16 v30; // r8
  __int16 v31; // r9
  char *v32; // rdx
  __int64 v33; // rax
  _DWORD *v34; // rax
  struct _KPROCESS *v35; // rcx
  char *v36; // rdx
  bool v37; // zf
  _QWORD *v39; // rsi
  __int64 *v40; // rdi
  unsigned __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  _DWORD *v44; // r10
  unsigned int v45; // edx
  char *v46; // rdx
  KSPIN_LOCK v47; // rbx
  KSPIN_LOCK *v48; // rsi
  unsigned int ProcessId; // eax
  int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // r10
  signed __int64 v53; // r13
  signed __int64 v54; // rdx
  _DWORD *v55; // rcx
  __int16 v56; // [rsp+30h] [rbp-A9h]
  __int16 v57; // [rsp+32h] [rbp-A7h]
  _QWORD *v58; // [rsp+38h] [rbp-A1h] BYREF
  char *v59; // [rsp+40h] [rbp-99h]
  PNET_BUFFER *v60; // [rsp+48h] [rbp-91h]
  unsigned int v61; // [rsp+50h] [rbp-89h]
  _DWORD *v62; // [rsp+58h] [rbp-81h]
  int v63; // [rsp+60h] [rbp-79h] BYREF
  __int64 v64; // [rsp+68h] [rbp-71h]
  PNET_BUFFER NetBuffer[2]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v66; // [rsp+80h] [rbp-59h]
  _DWORD v67[4]; // [rsp+88h] [rbp-51h] BYREF
  __int16 v68; // [rsp+98h] [rbp-41h]
  __int16 v69; // [rsp+9Ah] [rbp-3Fh]
  int v70; // [rsp+9Ch] [rbp-3Dh]
  __int64 v71; // [rsp+A0h] [rbp-39h]
  _QWORD *v72; // [rsp+A8h] [rbp-31h]
  _DWORD v73[6]; // [rsp+B0h] [rbp-29h] BYREF
  _BYTE v74[16]; // [rsp+C8h] [rbp-11h] BYREF
  __int16 v75; // [rsp+D8h] [rbp-1h]
  __int16 v76; // [rsp+DAh] [rbp+1h]
  int v77; // [rsp+DCh] [rbp+3h]
  __int64 v78; // [rsp+E0h] [rbp+7h]

  v60 = a5;
  v72 = a3;
  v59 = a1;
  v8 = a1;
  v66 = -1LL;
  v9 = NetBuffer;
  v10 = (__int64 *)*a3;
  v11 = 9;
  if ( a2 == a1 + 344 )
    v11 = 8;
  v58 = (_QWORD *)*a3;
  v12 = 0LL;
  v63 = v11;
  v64 = 0LL;
  *a4 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v13 = (__int64 **)v58;
        if ( (v58[31] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_6;
        if ( !v64 )
        {
          v64 = v58[31] & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_6;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v64, v58[31] & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v13 = (__int64 **)v58;
LABEL_6:
      *a4 = (PNET_BUFFER)((char *)*a4 + *((unsigned int *)v13[1] + 6));
      v14 = (struct _NET_BUFFER *)v13[1];
      DataLength = v14->DataLength;
      v14->stDataLength = DataLength;
      v14->ProtocolReserved[3] = v13;
      v14->ProtocolReserved[2] = (PVOID)(unsigned int)DataLength;
      *v9 = v14;
      v16 = v63;
      if ( *((int *)v13 + 34) < 0 )
      {
        v16 = v63 | 2;
        v63 |= 2u;
      }
      if ( ((_DWORD)v13[17] & 0x10000000) == 0 )
        v63 = v16 | 4;
      v10 = *v13;
      *v13 = 0LL;
      v9 = (PNET_BUFFER *)*v9;
      v58 = v10;
      if ( !v10 )
      {
        v8 = v59;
        break;
      }
    }
  }
  v17 = *((_QWORD *)v8 + 12);
  NetBuffer[1] = *a4;
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*((_QWORD *)v8 + 11) + 16LL))(v17, &v63);
  v19 = NetBuffer[0];
  v20 = &v58;
  v61 = v18;
  v21 = v18;
  v22 = 0LL;
  if ( NetBuffer[0] )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      NdisAdjustNetBufferCurrentMdl(v19);
      v22 = v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = v22;
      v20 = v22;
      v12 += *(unsigned int *)(v22[1] + 24LL);
    }
    while ( Alignment );
    v10 = v58;
  }
  v24 = v60;
  if ( v21 == -1073741285 )
  {
    *v60 = 0LL;
  }
  else
  {
    v25 = (PNET_BUFFER)v66;
    if ( v66 == -1 )
      v25 = *a4;
    *v60 = v25;
  }
  v26 = v59;
  v27 = 1547;
  v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
  v29 = (__int64 *)*((_QWORD *)v59 + 3);
  v30 = *((_WORD *)v59 + 57);
  v31 = *((_WORD *)v59 + 56);
  v56 = v30;
  v32 = (char *)v29[2];
  v33 = *v29;
  v57 = v31;
  v59 = v32;
  v34 = **(_DWORD ***)(v33 + 16);
  v58 = *v24;
  v35 = (struct _KPROCESS *)*((_QWORD *)v26 + 76);
  v62 = v34;
  if ( qword_1C01CFD80 )
  {
    if ( *((_WORD *)v26 + 297) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        v32 = v59;
        v30 = v56;
        v31 = v57;
        v67[0] = ProcessId;
        v34 = v62;
      }
      else
      {
        v67[0] = 0;
      }
      v67[1] = (_DWORD)v58;
      v67[3] = *v34;
      v50 = *(_DWORD *)v32;
      v68 = v30;
      v67[2] = v50;
      v69 = v31;
      v71 = 0LL;
      v70 = 0;
      v28(1547LL, v67, 32LL, 0LL);
    }
    else
    {
      if ( dword_1C01CFA30 == 6 )
        v27 = 1563;
      if ( v35 )
      {
        v51 = (unsigned int)PsGetProcessId(v35);
        v32 = v59;
        v30 = v56;
        v31 = v57;
        v73[0] = v51;
      }
      else
      {
        v73[0] = 0;
      }
      v52 = 4LL;
      v53 = (char *)v62 - v74;
      v73[1] = (_DWORD)v58;
      v54 = v32 - v74;
      v55 = v74;
      do
      {
        *v55 = *(_DWORD *)((char *)v55 + v53);
        *(v55 - 4) = *(_DWORD *)((char *)v55 + v54);
        ++v55;
        --v52;
      }
      while ( v52 );
      v76 = v31;
      v75 = v30;
      v78 = 0LL;
      v77 = 0;
      v28(v27, v73, 56LL, 0LL);
      v21 = v61;
    }
  }
  if ( v21 != -1073741285 )
  {
    if ( *v60 == *a4 )
    {
      if ( v10 )
      {
        v36 = (char *)qword_1C01D01E0 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v36 + 5) )
          **((_QWORD **)v36 + 6) = v10;
        else
          *((_QWORD *)v36 + 5) = v10;
        v37 = *(_DWORD *)v36 == 0;
        *((_QWORD *)v36 + 6) = v22;
        if ( v37 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v47 = MEMORY[0xFFFFF78000000008];
            v48 = &TimerTable[51 * a6];
            if ( MEMORY[0xFFFFF78000000008] != v48[3] )
            {
              v48[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
              v48[3] = v47;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a6]);
        }
        v10 = 0LL;
      }
    }
    else
    {
      v39 = v10;
      v40 = v10;
      v41 = v12 + (char *)*v60 - (char *)*a4;
      if ( v41 )
      {
        while ( 1 )
        {
          v42 = v10[1];
          v43 = *(unsigned int *)(v42 + 24);
          if ( v41 < v43 )
            break;
          v39 = v10;
          v10 = (__int64 *)*v10;
          v41 -= v43;
          if ( !v41 )
            goto LABEL_34;
        }
        v44 = (_DWORD *)v10[1];
        if ( (_DWORD)v41 )
        {
          v45 = v41 + *(_DWORD *)(v42 + 16);
          if ( v45 >= *(_DWORD *)(*(_QWORD *)(v42 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v10[1], v41, 0, 0LL);
          }
          else
          {
            v44[10] += v41;
            v44[6] -= v41;
            v44[4] = v45;
          }
        }
LABEL_34:
        if ( v40 != v10 )
        {
          *v39 = 0LL;
          v46 = (char *)qword_1C01D01E0 + 64 * (unsigned __int64)a6;
          if ( *((_QWORD *)v46 + 5) )
            **((_QWORD **)v46 + 6) = v40;
          else
            *((_QWORD *)v46 + 5) = v40;
          *((_QWORD *)v46 + 6) = v39;
          TcpScheduleFlushDelay(a6);
        }
      }
    }
  }
  *v72 = v10;
  return v21;
}
