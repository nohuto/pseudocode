/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0118208 (TcpGetTcbConnectionParameters.c)
 *     Template_ppqqj @ 0x1C01218C4 (Template_ppqqj.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 *     Template_pqqqqqqbqqbhh @ 0x1C0121C24 (Template_pqqqqqqbqqbhh.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  int v3; // esi
  __int64 v5; // r14
  char v7; // r13
  char v8; // r15
  bool v9; // r12
  __int64 v10; // r14
  int TcbConnectionParameters; // edi
  char v12; // r8
  KIRQL v13; // r14
  unsigned __int16 *v14; // rax
  unsigned int ProcessId; // eax
  KSPIN_LOCK v17; // rdx
  int v18; // eax
  KSPIN_LOCK v19; // rdx
  int v20; // eax
  KSPIN_LOCK v21; // rdx
  unsigned int v22; // r14d
  __int64 v23; // r8
  KSPIN_LOCK v24; // rdx
  __int64 v25; // r8
  KSPIN_LOCK v26; // rdx
  __int64 v27; // r8
  KSPIN_LOCK v28; // rdx
  int v29; // eax
  char v30; // r10
  _BYTE *v31; // r9
  _BYTE *v32; // r11
  int v33; // ecx
  KSPIN_LOCK v34; // r13
  KSPIN_LOCK v35; // rax
  __int16 v36; // dx
  int v37; // r11d
  __int64 v38; // r10
  int v39; // r9d
  int v40; // ecx
  char v41; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+40h] [rbp-C0h]
  char v44; // [rsp+70h] [rbp-90h]
  unsigned int v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  NTSTATUS v49; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v50; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v51[60]; // [rsp+B4h] [rbp-4Ch] BYREF
  _DWORD v52[14]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v53; // [rsp+128h] [rbp+28h] BYREF
  struct _KEVENT Event; // [rsp+130h] [rbp+30h] BYREF
  struct _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v56[5]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v57[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v58[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v59[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v60[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = 0;
  v48 = a2;
  v45 = 0;
  v5 = a2;
  v49 = 0;
  v50 = 0;
  v7 = 0;
  memset(v51, 0, sizeof(v51));
  v8 = 0;
  v9 = 0;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x2000000) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
    v57[0] = SpinLock;
    v57[1] = 0LL;
    Template_ppqqqqq(
      ProcessId,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (unsigned int)v57,
      (_DWORD)SpinLock,
      *((_QWORD *)SpinLock + 4),
      *((_DWORD *)SpinLock + 27),
      ProcessId,
      (*((_DWORD *)SpinLock + 153) & 0x80) != 0,
      0);
  }
  if ( *((_QWORD *)SpinLock + 4) || (SpinLock[305] & 2) != 0 )
    goto LABEL_103;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
    goto LABEL_24;
  *((_DWORD *)SpinLock + 153) |= 8u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SpinLock[305] |= 0x40u;
  *((_QWORD *)SpinLock + 91) = &Event;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  v10 = 0LL;
  v3 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(*((_QWORD *)SpinLock + 83), &v45);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = v45;
  if ( !v45 )
    goto LABEL_10;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(*((_QWORD *)SpinLock + 83), &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v8 = 2;
    v12 = 0;
    goto LABEL_10;
  }
  v17 = *((_QWORD *)SpinLock + 83);
  v46 = 0LL;
  v47 = 0LL;
  v18 = FwpsProxiedEndpointMetadataValueGet(1LL, v17, 0x200000000LL, &v46);
  TcbConnectionParameters = v18;
  if ( v18 >= 0 )
  {
    if ( v18 == 259 )
    {
      v53.QuadPart = -189000000LL;
      v49 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v53);
      v7 = v49;
      if ( v49 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v19 = *((_QWORD *)SpinLock + 83);
      v46 = 0LL;
      v47 = 0LL;
      v20 = FwpsProxiedEndpointMetadataValueGet(1LL, v19, 0x200000000LL, &v46);
      TcbConnectionParameters = v20;
      if ( v20 < 0 || v20 == 259 )
      {
        v8 = 4;
        if ( v20 == 259 )
          TcbConnectionParameters = -1073741504;
      }
    }
  }
  else
  {
    v8 = 3;
  }
  if ( TcbConnectionParameters >= 0 )
  {
    if ( (_DWORD)v47 == 2 )
    {
      v50 = 2;
    }
    else
    {
      if ( (_DWORD)v47 != 23 )
      {
        v8 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v50 = 23;
    }
    v21 = *((_QWORD *)SpinLock + 83);
    v46 = 0LL;
    v22 = 48;
    v47 = 0LL;
    v23 = 48LL;
    if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) != 2 )
      v23 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v21, v23, 4LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 5;
LABEL_61:
      v10 = 0LL;
      goto LABEL_43;
    }
    v24 = *((_QWORD *)SpinLock + 83);
    v25 = 48LL;
    *(_WORD *)&v51[32] = (_WORD)v47;
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) != 2 )
      v25 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v24, v25, 7LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 6;
      goto LABEL_61;
    }
    v26 = *((_QWORD *)SpinLock + 83);
    *(_WORD *)&v51[34] = (_WORD)v47;
    v27 = 48LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) != 2 )
      v27 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v26, v27, 2LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 7;
      goto LABEL_61;
    }
    if ( v50 == 2 )
      *(_DWORD *)v51 = (_DWORD)v47;
    else
      *(_OWORD *)v51 = *v47;
    v28 = *((_QWORD *)SpinLock + 83);
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) != 2 )
      v22 = 50;
    v29 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v28, v22, 6LL, &v46);
    v10 = 0LL;
    TcbConnectionParameters = v29;
    if ( v29 >= 0 )
    {
      if ( v50 == 2 )
        *(_DWORD *)&v51[16] = (_DWORD)v47;
      else
        *(_OWORD *)&v51[16] = *v47;
    }
    else
    {
      v8 = 8;
    }
  }
LABEL_43:
  v12 = v45;
  if ( v45 )
  {
    FwpsProxiedEndpointUnRegisterForExitingEndpoint(*((_QWORD *)SpinLock + 83), &Event, v45, 2LL);
    if ( TcbConnectionParameters >= 0 )
    {
      memset((char *)v52 + 2, 0, 0x36uLL);
      if ( v50 == 2 )
      {
        v52[1] = *(_DWORD *)v51;
        HIWORD(v52[0]) = *(_WORD *)&v51[32];
        v52[8] = *(_DWORD *)&v51[16];
        LOWORD(v52[0]) = 2;
        LOWORD(v52[7]) = 2;
      }
      else
      {
        HIWORD(v52[0]) = *(_WORD *)&v51[32];
        *(_OWORD *)&v52[2] = *(_OWORD *)v51;
        LOWORD(v52[0]) = v50;
        v52[6] = 0;
        LOWORD(v52[7]) = v50;
        *(_OWORD *)&v52[9] = *(_OWORD *)&v51[16];
        v52[13] = 0;
      }
      HIWORD(v52[7]) = *(_WORD *)&v51[34];
      *(_OWORD *)&v51[44] = 0LL;
      TcbConnectionParameters = TcpGetTcbConnectionParameters(v52, &v51[52], &v51[44]);
      v9 = TcbConnectionParameters >= 0;
    }
    v12 = v45;
    if ( v45 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
        && (dword_1C01E4FD4 & 0x2000000) != 0 )
      {
        if ( v50 == 2 )
        {
          v30 = v51[16];
          v31 = 0LL;
          v32 = 0LL;
          LOBYTE(v10) = v51[0];
        }
        else
        {
          v31 = &v51[16];
          v30 = 0;
          v32 = v51;
        }
        v33 = *(unsigned __int16 *)&v51[34];
        v58[1] = 0LL;
        LOWORD(v33) = __ROR2__(*(_WORD *)&v51[34], 8);
        v58[0] = SpinLock;
        Template_pqqqqqqbqqbhh(
          v33,
          v50,
          (unsigned int)v58,
          (_DWORD)SpinLock,
          v45,
          v8,
          TcbConnectionParameters,
          v7,
          v43,
          v10,
          (__int64)v32,
          v50,
          v30,
          (__int64)v31,
          __ROR2__(*(_WORD *)&v51[32], 8),
          v33);
      }
      goto LABEL_13;
    }
  }
LABEL_10:
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x2000000) != 0 )
  {
    v34 = *((_QWORD *)SpinLock + 2);
    v35 = *((_QWORD *)SpinLock + 3);
    v36 = *(_WORD *)(v34 + 24);
    if ( v36 == 2 )
    {
      v37 = **(_DWORD **)(v35 + 16);
    }
    else
    {
      v10 = *(_QWORD *)(v35 + 16);
      LOBYTE(v37) = 0;
    }
    if ( v36 == 2 )
      v38 = 0LL;
    else
      v38 = **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL);
    if ( v36 == 2 )
      v39 = ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 16LL);
    else
      LOBYTE(v39) = 0;
    v40 = SpinLock[57];
    v59[1] = 0LL;
    LOWORD(v40) = __ROR2__(v40, 8);
    v44 = __ROR2__(SpinLock[56], 8);
    v59[0] = SpinLock;
    Template_pqqqqqqbqqbhh(
      v40,
      *(unsigned __int16 *)(v34 + 24),
      (unsigned int)v59,
      (_DWORD)SpinLock,
      v12,
      v8,
      TcbConnectionParameters,
      v49,
      v43,
      v39,
      v38,
      *(_WORD *)(v34 + 24),
      v37,
      v10,
      v44,
      v40);
  }
LABEL_13:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  SpinLock[305] &= ~0x40u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v3 = 0;
LABEL_23:
    v5 = v48;
    goto LABEL_24;
  }
  if ( TcbConnectionParameters < 0 )
    goto LABEL_23;
  if ( v45 || (*((_DWORD *)SpinLock + 153) & 0x80u) == 0 )
  {
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v14 = &v50;
    if ( v45 != 1 )
      v14 = 0LL;
    v3 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v48, 0, (unsigned int)&Object, (__int64)v14);
    if ( v3 == 259 )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
      v3 = 0;
    }
    if ( v3 < 0 )
      goto LABEL_23;
    v9 = 0;
    if ( *((_QWORD *)SpinLock + 4) )
      goto LABEL_23;
  }
  v5 = v48;
LABEL_103:
  v3 = -1073741637;
LABEL_24:
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x2000000) != 0 )
  {
    v41 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
    Timeout = (PLARGE_INTEGER)*((_QWORD *)SpinLock + 4);
    v60[1] = 0LL;
    v60[0] = SpinLock;
    Template_ppqqj(
      0,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)v60,
      (_DWORD)SpinLock,
      (char)Timeout,
      v41,
      v3,
      v5);
  }
  if ( v9 )
  {
    memset(&v56[1], 0, 0x20uLL);
    v56[0] = *(_QWORD *)(*(_QWORD *)&v51[44] + 40LL);
    v56[3] = *(_QWORD *)&v51[52];
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)&v51[44] + 48LL) + 240LL))(v56);
    InetDereferenceAf(*(__int64 *)&v51[44]);
  }
  return (unsigned int)v3;
}
