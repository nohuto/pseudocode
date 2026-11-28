/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009D0D4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj @ 0x1C01221A8 (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqqqqqbqqbhh @ 0x1C01224E8 (McTemplateK0pqqqqqqbqqbhh.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(__int64 SpinLock, __int64 a2, KIRQL a3)
{
  int v3; // esi
  __int64 v5; // r15
  char v7; // r13
  char v8; // r14
  bool v9; // r12
  unsigned int v10; // r15d
  int TcbConnectionParameters; // edi
  char v12; // r8
  KIRQL v13; // r14
  unsigned __int16 *v14; // rax
  char ProcessId; // al
  KSPIN_LOCK v17; // rdx
  int v18; // eax
  NTSTATUS v19; // eax
  KSPIN_LOCK v20; // rdx
  int v21; // eax
  __int64 v22; // r8
  KSPIN_LOCK v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r8
  KSPIN_LOCK v26; // rdx
  KSPIN_LOCK v27; // rdx
  int v28; // eax
  char v29; // r10
  _BYTE *v30; // r9
  _BYTE *v31; // r11
  KSPIN_LOCK v32; // rdx
  _DWORD **v33; // rcx
  __int64 v34; // r9
  __int64 v35; // r11
  int v36; // r10d
  _QWORD *v37; // rax
  __int16 v38; // cx
  KSPIN_LOCK v39; // rax
  char v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+40h] [rbp-C0h]
  char v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  unsigned __int16 v47; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[60]; // [rsp+A4h] [rbp-5Ch] BYREF
  _DWORD v49[14]; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER Timeout; // [rsp+118h] [rbp+18h] BYREF
  struct _KEVENT Event; // [rsp+120h] [rbp+20h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v53[5]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v54[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v55[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v56[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v57[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v3 = 0;
  v46 = a2;
  v43 = 0;
  v5 = a2;
  v47 = 0;
  v7 = 0;
  memset(v48, 0, sizeof(v48));
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x2000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 632));
    v54[0] = SpinLock;
    v54[1] = 0LL;
    McTemplateK0ppqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (unsigned int)v54,
      SpinLock,
      *(_QWORD *)(SpinLock + 32),
      *(_DWORD *)(SpinLock + 108),
      ProcessId,
      (*(_DWORD *)(SpinLock + 612) & 0x80) != 0,
      0,
      0);
  }
  if ( *(_QWORD *)(SpinLock + 32) || (*(_BYTE *)(SpinLock + 610) & 2) != 0 )
    goto LABEL_100;
  if ( *(_DWORD *)(SpinLock + 108) != 4 )
    goto LABEL_24;
  *(_DWORD *)(SpinLock + 612) |= 8u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_WORD *)(SpinLock + 610) |= 0x40u;
  *(_QWORD *)(SpinLock + 728) = &Event;
  _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  LOBYTE(v10) = 0;
  v3 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(*(_QWORD *)(SpinLock + 664), &v43);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(*(_QWORD *)(SpinLock + 664), &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v8 = 2;
    v12 = 0;
LABEL_10:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x2000000) != 0 )
    {
      v32 = *(_QWORD *)(SpinLock + 16);
      if ( *(_WORD *)(v32 + 24) == 2 )
      {
        v33 = *(_DWORD ***)(SpinLock + 24);
        v34 = 0LL;
        v35 = 0LL;
        v36 = *v33[2];
        v10 = ***((_DWORD ***)*v33 + 2);
      }
      else
      {
        v37 = *(_QWORD **)(SpinLock + 24);
        LOBYTE(v36) = 0;
        v34 = v37[2];
        v35 = **(_QWORD **)(*v37 + 16LL);
      }
      v38 = *(_WORD *)(SpinLock + 114);
      v56[1] = 0LL;
      v42 = __ROR2__(*(_WORD *)(SpinLock + 112), 8);
      v56[0] = SpinLock;
      McTemplateK0pqqqqqqbqqbhh(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v32 + 24),
        (unsigned int)v56,
        SpinLock,
        v12,
        v8,
        TcbConnectionParameters,
        v7,
        v41,
        v10,
        v35,
        *(_WORD *)(v32 + 24),
        v36,
        v34,
        v42,
        __ROR2__(v38, 8));
    }
    goto LABEL_13;
  }
  v17 = *(_QWORD *)(SpinLock + 664);
  v44 = 0LL;
  v45 = 0LL;
  v18 = FwpsProxiedEndpointMetadataValueGet(1LL, v17, 0x200000000LL, &v44);
  TcbConnectionParameters = v18;
  if ( v18 >= 0 )
  {
    if ( v18 == 259 )
    {
      Timeout.QuadPart = -189000000LL;
      v19 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
      v7 = v19;
      if ( v19 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v20 = *(_QWORD *)(SpinLock + 664);
      v44 = 0LL;
      v45 = 0LL;
      v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, &v44);
      TcbConnectionParameters = v21;
      if ( v21 < 0 || v21 == 259 )
      {
        v8 = 4;
        if ( v21 == 259 )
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
    if ( (_DWORD)v45 == 2 )
    {
      v47 = 2;
    }
    else
    {
      if ( (_DWORD)v45 != 23 )
      {
        v8 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v47 = 23;
    }
    v10 = 48;
    v44 = 0LL;
    v22 = 48LL;
    v45 = 0LL;
    if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) != 2 )
      v22 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, *(_QWORD *)(SpinLock + 664), v22, 4LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 5;
LABEL_61:
      LOBYTE(v10) = 0;
      goto LABEL_43;
    }
    v23 = *(_QWORD *)(SpinLock + 664);
    v24 = 48LL;
    *(_WORD *)&v48[32] = (_WORD)v45;
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) != 2 )
      v24 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v23, v24, 7LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 6;
      goto LABEL_61;
    }
    v25 = 48LL;
    v26 = *(_QWORD *)(SpinLock + 664);
    *(_WORD *)&v48[34] = (_WORD)v45;
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) != 2 )
      v25 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v26, v25, 2LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 7;
      goto LABEL_61;
    }
    if ( v47 == 2 )
      *(_DWORD *)v48 = (_DWORD)v45;
    else
      *(_OWORD *)v48 = *v45;
    v27 = *(_QWORD *)(SpinLock + 664);
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) != 2 )
      v10 = 50;
    v28 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v10, 6LL, &v44);
    LOBYTE(v10) = 0;
    TcbConnectionParameters = v28;
    if ( v28 >= 0 )
    {
      if ( v47 == 2 )
        *(_DWORD *)&v48[16] = (_DWORD)v45;
      else
        *(_OWORD *)&v48[16] = *v45;
    }
    else
    {
      v8 = 8;
    }
  }
LABEL_43:
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(*(_QWORD *)(SpinLock + 664), &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset((char *)v49 + 2, 0, 0x36uLL);
    if ( v47 == 2 )
    {
      v49[1] = *(_DWORD *)v48;
      HIWORD(v49[0]) = *(_WORD *)&v48[32];
      v49[8] = *(_DWORD *)&v48[16];
      LOWORD(v49[0]) = 2;
      LOWORD(v49[7]) = 2;
    }
    else
    {
      HIWORD(v49[0]) = *(_WORD *)&v48[32];
      *(_OWORD *)&v49[2] = *(_OWORD *)v48;
      LOWORD(v49[0]) = v47;
      v49[6] = 0;
      LOWORD(v49[7]) = v47;
      *(_OWORD *)&v49[9] = *(_OWORD *)&v48[16];
      v49[13] = 0;
    }
    HIWORD(v49[7]) = *(_WORD *)&v48[34];
    *(_OWORD *)&v48[44] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v49, &v48[52], &v48[44]);
    v9 = TcbConnectionParameters >= 0;
  }
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x2000000) != 0 )
  {
    if ( v47 == 2 )
    {
      v29 = v48[16];
      v30 = 0LL;
      v31 = 0LL;
      LOBYTE(v10) = v48[0];
    }
    else
    {
      v30 = &v48[16];
      v29 = 0;
      v31 = v48;
    }
    v55[1] = 0LL;
    v55[0] = SpinLock;
    McTemplateK0pqqqqqqbqqbhh(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v47,
      (unsigned int)v55,
      SpinLock,
      v43,
      v8,
      TcbConnectionParameters,
      v7,
      v41,
      v10,
      (__int64)v31,
      v47,
      v29,
      (__int64)v30,
      __ROR2__(*(_WORD *)&v48[32], 8),
      __ROR2__(*(_WORD *)&v48[34], 8));
  }
LABEL_13:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb(SpinLock);
  *(_WORD *)(SpinLock + 610) &= ~0x40u;
  if ( *(_DWORD *)(SpinLock + 108) != 4 )
  {
    v3 = 0;
    goto LABEL_98;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_98:
    v5 = v46;
    goto LABEL_24;
  }
  if ( !v43 && (*(_DWORD *)(SpinLock + 612) & 0x80u) != 0 )
  {
    v5 = v46;
LABEL_100:
    v3 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v14 = &v47;
  if ( v43 != 1 )
    v14 = 0LL;
  v5 = v46;
  v3 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, v46, 0, (unsigned int)&Object, (__int64)v14);
  if ( v3 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    TcpDereferenceTcb(SpinLock);
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    v9 = 0;
    if ( !*(_QWORD *)(SpinLock + 32) )
      v3 = -1073741637;
  }
LABEL_24:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x2000000) != 0 )
  {
    v40 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 632));
    v39 = *(_QWORD *)(SpinLock + 32);
    v57[1] = 0LL;
    v57[0] = SpinLock;
    McTemplateK0ppqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)v57,
      SpinLock,
      v39,
      v40,
      v3,
      v5);
  }
  if ( v9 )
  {
    memset(&v53[1], 0, 0x20uLL);
    v53[0] = *(_QWORD *)(*(_QWORD *)&v48[44] + 40LL);
    v53[3] = *(_QWORD *)&v48[52];
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)&v48[44] + 48LL) + 240LL))(v53);
    InetDereferenceAf(*(__int64 *)&v48[44]);
  }
  return (unsigned int)v3;
}
