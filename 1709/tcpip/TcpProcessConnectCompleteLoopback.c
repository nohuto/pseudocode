/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C00A785C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00A79F4 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00A7BE0 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00A7CE8 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 *     McTemplateK0p @ 0x1C0121FC4 (McTemplateK0p.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(unsigned __int16 *SpinLock)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v6; // al
  unsigned __int16 v7; // ax
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rax
  ULONG CurrentProcessorNumber; // eax
  int v11; // [rsp+30h] [rbp-29h]
  int v12; // [rsp+34h] [rbp-25h]
  _QWORD v13[6]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v14[2]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp+1Fh] BYREF
  _QWORD v16[2]; // [rsp+88h] [rbp+2Fh] BYREF

  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), *((_DWORD **)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( *((_QWORD *)SpinLock + 3) && (SpinLock[305] & 2) == 0 )
  {
    v2 = TcpFindAndReferenceLocalDestinationAddress((PKSPIN_LOCK)SpinLock);
    v3 = v2;
    if ( v2 )
    {
      v4 = TcpFindAndReferenceTcbHelper(
             *((_QWORD *)SpinLock + 2),
             v2,
             SpinLock[57],
             **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
             SpinLock[56]);
      if ( v4 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)SpinLock);
        v6 = TcpCanEnableLoopbackFastPath((PKSPIN_LOCK)v4);
        if ( CanEnableLoopbackFastPath && v6 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
          *(_WORD *)(v4 + 610) |= 2u;
          *(_QWORD *)(v4 + 32) = SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          SpinLock[305] |= 2u;
          v7 = SpinLock[305];
          *((_QWORD *)SpinLock + 4) = v4;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v7 & 0x200) != 0)
            && (dword_1C01F6F34 & 0x8000) != 0 )
          {
            v14[0] = SpinLock;
            v14[1] = 0LL;
            McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LOOPBACK_FASTPATH_SUCCESS, v14, SpinLock);
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb(v4);
          if ( v11 < 0 || v12 < 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
              && (dword_1C01F6F34 & 0x1000) != 0 )
            {
              v16[0] = SpinLock;
              v16[1] = 0LL;
              McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v16, SpinLock, 1);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                 && (dword_1C01F6F34 & 0x1000) != 0 )
          {
            v15[0] = SpinLock;
            v15[1] = 0LL;
            McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v15, SpinLock, 0);
          }
        }
      }
      v8 = *((_QWORD *)SpinLock + 2);
      memset(&v13[1], 0, 0x28uLL);
      v13[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v13[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v9 + 184))(v13);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
