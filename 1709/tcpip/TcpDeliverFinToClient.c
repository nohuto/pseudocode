/*
 * XREFs of TcpDeliverFinToClient @ 0x1C009B184
 * Callers:
 *     TcpAllowFin @ 0x1C0003BCC (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpInitiateUpload @ 0x1C0133D9C (TcpInitiateUpload.c)
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  int v3; // eax
  KSPIN_LOCK v4; // rdi
  int v5; // ecx
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp-30h] BYREF
  char v16; // [rsp+88h] [rbp-20h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    if ( SpinLock[48] || (v2 = SpinLock[60]) != 0 && *(_QWORD *)(v2 + 8) )
      TcpFlushRequestReceive(SpinLock);
    v3 = *((_DWORD *)SpinLock + 29);
    if ( (v3 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v3 | 0x100;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v15[0] = SpinLock;
        v15[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v15,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 120,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 86));
      }
      *((_DWORD *)SpinLock + 29) |= 0x800000u;
      v16 = 0;
      SpinLock[47] = (KSPIN_LOCK)&v16;
      v4 = SpinLock[87];
      if ( v4 )
      {
        v5 = *(_DWORD *)(v4 + 80);
        if ( (v5 & 2) == 0 )
        {
          v8 = *(_DWORD *)(v4 + 16);
          v9 = v5 | 0x20;
          *(_DWORD *)(v4 + 80) = v9;
          v10 = v8 - 1;
          if ( v10 )
          {
            if ( v10 == 1 && (v9 & 0x10) != 0 && !*(_QWORD *)(v4 + 112) )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v4 + 56) + 24LL));
              v11 = *(_QWORD *)v4;
              if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v12 = *(_QWORD **)(v4 + 8), *v12 != v4) )
                __fastfail(3u);
              *v12 = v11;
              *(_QWORD *)(v11 + 8) = v12;
              --*(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL);
              v13 = *(_QWORD *)(v4 + 56);
              *(_QWORD *)(v4 + 104) = 0LL;
              ++*(_DWORD *)(v13 + 336);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v4 + 56) + 24LL));
              *(_DWORD *)(v4 + 16) = 3;
              *(_DWORD *)(v4 + 156) = 0;
              TcpInitiateUpload(SpinLock);
              goto LABEL_12;
            }
          }
          else if ( (v9 & 0x10) != 0 && !*(_QWORD *)(v4 + 112) )
          {
            *(_DWORD *)(v4 + 80) = v9 | 4;
          }
        }
      }
      KeReleaseSpinLock(SpinLock, 2u);
LABEL_12:
      v6 = SpinLock[11];
      v7 = SpinLock[12];
      v14 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v6 + 8))(v7, &v14);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpLeaveTcbDelivery(SpinLock, SpinLock + 47);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb(SpinLock, 0, 0);
    }
  }
}
