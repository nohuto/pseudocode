/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C00B5668
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00B5800 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B59A8 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B5AB0 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 *     Template_p @ 0x1C01216CC (Template_p.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(unsigned __int16 *SpinLock)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v6; // al
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  KSPIN_LOCK v9; // rbx
  __int64 v10; // rax
  ULONG CurrentProcessorNumber; // eax
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-29h]
  int v14; // [rsp+34h] [rbp-25h]
  _QWORD v15[6]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v17[2]; // [rsp+78h] [rbp+1Fh] BYREF
  _QWORD v18[2]; // [rsp+88h] [rbp+2Fh] BYREF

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
          v8 = SpinLock[305];
          *((_QWORD *)SpinLock + 4) = v4;
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v7 = 512LL, (v8 & 0x200) != 0) )
            {
              if ( (dword_1C01E4FD4 & 0x8000) != 0 )
              {
                v16[0] = SpinLock;
                v16[1] = 0LL;
                Template_p(v7, &TCP_LOOPBACK_FASTPATH_SUCCESS, v16, SpinLock);
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb(v4);
          if ( v13 < 0 || v14 < 0 )
          {
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v12 = 512LL, (SpinLock[305] & 0x200) != 0) )
              {
                if ( (dword_1C01E4FD4 & 0x1000) != 0 )
                {
                  v18[0] = SpinLock;
                  v18[1] = 0LL;
                  Template_pq(v12, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v18, SpinLock, 1);
                }
              }
            }
          }
          else if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v12 = 512LL, (SpinLock[305] & 0x200) != 0) )
            {
              if ( (dword_1C01E4FD4 & 0x1000) != 0 )
              {
                v17[0] = SpinLock;
                v17[1] = 0LL;
                Template_pq(v12, &TCP_LOOPBACK_FASTPATH_FAIL_REASON, v17, SpinLock, 0);
              }
            }
          }
        }
      }
      v9 = *((_QWORD *)SpinLock + 2);
      memset(&v15[1], 0, 0x28uLL);
      v15[0] = *(_QWORD *)(v9 + 40);
      v10 = *(_QWORD *)(v9 + 48);
      v15[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v10 + 184))(v15);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
