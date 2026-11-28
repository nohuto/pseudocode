/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0030B50
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     OlmCanNotify @ 0x1C00AA2F4 (OlmCanNotify.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  KSPIN_LOCK v3; // rax
  KSPIN_LOCK *v4; // rdi
  PKSPIN_LOCK v5; // rdx
  unsigned int v6; // r14d
  bool v8; // cl
  int v9; // eax
  KSPIN_LOCK v10; // r13
  __int64 v11; // r15
  __int64 v12; // r12
  KSPIN_LOCK v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  void (__fastcall *v16)(__int64, _DWORD *, __int64); // r10
  __int16 v17; // r8
  __int16 v18; // r9
  char *v19; // r12
  char **v20; // rcx
  __int64 v21; // rax
  char *v22; // r14
  struct _KPROCESS *v23; // rcx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // r14d
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  signed __int64 v29; // rdi
  signed __int64 v30; // r12
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int16 v33; // [rsp+70h] [rbp-90h]
  __int16 v34; // [rsp+72h] [rbp-8Eh]
  int v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  _DWORD v39[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v40; // [rsp+A0h] [rbp-60h]
  __int16 v41; // [rsp+A2h] [rbp-5Eh]
  int v42; // [rsp+A4h] [rbp-5Ch]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  char *v44; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK *v45; // [rsp+B8h] [rbp-48h]
  _DWORD v46[6]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v47[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v48; // [rsp+E8h] [rbp-18h]
  __int16 v49; // [rsp+EAh] [rbp-16h]
  __int64 v50; // [rsp+ECh] [rbp-14h]
  int v51; // [rsp+F4h] [rbp-Ch]
  _QWORD v52[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v53[2]; // [rsp+108h] [rbp+8h] BYREF
  char v54; // [rsp+118h] [rbp+18h] BYREF

  LODWORD(v3) = SpinLock[29];
  v4 = a2;
  v45 = a2;
  v5 = (PKSPIN_LOCK)(SpinLock + 94);
  v6 = a3;
  if ( v4 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    v8 = (v3 & 0x800000) != 0;
  }
  else
  {
    if ( (v3 & 0x1000000) != 0 )
      goto LABEL_48;
    v8 = 0;
  }
  if ( !v8 )
  {
    if ( v4[1] )
    {
      if ( v4 == v5 )
        v9 = v3 | 0x800000;
      else
        v9 = v3 | 0x1000000;
      SpinLock[29] = v9;
      v54 = 0;
      *v4 = (KSPIN_LOCK)&v54;
      do
      {
        v10 = v4[1];
        v4[1] = 0LL;
        v4[2] = 0LL;
        if ( v4 == v5 )
        {
          SpinLock[206] = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v52[1] = 0LL;
            v52[0] = SpinLock;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)v52,
              (_DWORD)SpinLock,
              3,
              0);
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v11 = 0LL;
        v12 = 0LL;
        do
        {
          v13 = v10;
          v10 = *(_QWORD *)(v10 + 72);
          v14 = *(_QWORD *)(v13 + 48);
          if ( v14 )
          {
            v6 = 0;
            v11 += v14;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v53[1] = 0LL;
            v32 = *(_QWORD *)(v13 + 40);
            v53[0] = SpinLock;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_FLUSH,
              (unsigned int)v53,
              (_DWORD)SpinLock,
              (char)v4,
              v13,
              v14,
              0,
              v32,
              v6,
              0,
              0,
              0);
          }
          v38 = *(_QWORD *)(v13 + 40) + v12;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v13)(
            *(_QWORD *)(v13 + 8),
            v6,
            *(_QWORD *)(v13 + 48),
            *(_QWORD *)(v13 + 56));
          v15 = (_QWORD *)*((_QWORD *)SpinLock + 3);
          v16 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01F6D20;
          v17 = *((_WORD *)SpinLock + 57);
          v18 = *((_WORD *)SpinLock + 56);
          v19 = (char *)v15[2];
          v33 = v17;
          v34 = v18;
          v37 = qword_1C01F6D20;
          v20 = *(char ***)(*v15 + 16LL);
          v21 = *(_QWORD *)(v13 + 48);
          v36 = v21;
          v22 = *v20;
          v23 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
          v44 = v22;
          if ( qword_1C01F6D20 )
          {
            if ( *((_WORD *)SpinLock + 309) == 2 )
            {
              if ( v23 )
              {
                LODWORD(v21) = (unsigned int)PsGetProcessId(v23);
                v16 = (void (__fastcall *)(__int64, _DWORD *, __int64))v37;
                v17 = v33;
                v18 = v34;
                v39[0] = v21;
                LODWORD(v21) = v36;
              }
              else
              {
                v39[0] = 0;
              }
              v24 = *(_DWORD *)v22;
              v43 = 0LL;
              v42 = 0;
              v39[3] = v24;
              v25 = *(_DWORD *)v19;
              v41 = v18;
              v39[1] = v21;
              v39[2] = v25;
              v40 = v17;
              v16(1547LL, v39, 32LL);
            }
            else
            {
              v26 = 1547;
              if ( dword_1C01F69D0 == 6 )
                v26 = 1563;
              if ( v23 )
              {
                LODWORD(v21) = (unsigned int)PsGetProcessId(v23);
                v16 = (void (__fastcall *)(__int64, _DWORD *, __int64))v37;
                v17 = v33;
                v18 = v34;
                v46[0] = v21;
                LODWORD(v21) = v36;
              }
              else
              {
                v46[0] = 0;
              }
              v27 = v47;
              v46[1] = v21;
              v28 = 4LL;
              v29 = v44 - v47;
              v30 = v19 - v47;
              do
              {
                *v27 = *(_DWORD *)((char *)v27 + v29);
                *(v27 - 4) = *(_DWORD *)((char *)v27 + v30);
                ++v27;
                --v28;
              }
              while ( v28 );
              v51 = 0;
              v50 = 0LL;
              v48 = v17;
              v49 = v18;
              ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v16)(v26, v46, 56LL, 0LL);
              v4 = v45;
            }
          }
          FsbFree(v13);
          v12 = v38;
          v6 = a3;
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( v11 && (unsigned __int8)OlmCanNotify(SpinLock) )
        {
          OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v5 = (PKSPIN_LOCK)(SpinLock + 94);
      }
      while ( v4[1] );
      LOBYTE(v3) = TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    }
    return v3;
  }
LABEL_48:
  LOBYTE(v3) = *(_BYTE *)*v4;
  if ( (v3 & 4) == 0 )
  {
    *(_BYTE *)*v4 = v3 | 4;
    v3 = *v4;
    *(_DWORD *)(*v4 + 12) = a3;
  }
  return v3;
}
