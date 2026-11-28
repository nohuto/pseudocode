/*
 * XREFs of TcpWsdProcessConnectionSetup @ 0x1C0006A84
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpBwStartInboundEstimation @ 0x1C007B6E0 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0126380 (TcpSelectRcvScaleFactor.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C01265EC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdFindAndLockPerProcessorCache @ 0x1C0126854 (TcpWsdFindAndLockPerProcessorCache.c)
 *     TcpWsdFindCacheEntry @ 0x1C012690C (TcpWsdFindCacheEntry.c)
 *     Template_qp @ 0x1C0127470 (Template_qp.c)
 *     Template_qqqqqqq @ 0x1C01275D0 (Template_qqqqqqq.c)
 */

char __fastcall TcpWsdProcessConnectionSetup(__int64 a1)
{
  char v2; // r12
  char *v3; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdi
  volatile signed __int32 *v8; // r13
  KSPIN_LOCK *v9; // r14
  __int64 v10; // rdx
  signed __int64 v11; // r15
  char CacheEntry; // al
  __int64 v13; // r8
  char *v14; // rdi
  int v15; // eax
  int v16; // r8d
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  KIRQL NewIrql; // [rsp+98h] [rbp+48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp+50h] BYREF
  char *v22; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  NewIrql = 0;
  v22 = 0LL;
  SpinLock = 0LL;
  if ( !InetWorkstationSku )
    return v2;
  v3 = (char *)TcpWsdCache;
  if ( !*(_DWORD *)TcpWsdCache )
    return v2;
  if ( (*(_DWORD *)(a1 + 116) & 1) == 0 )
    return v2;
  if ( (*(_BYTE *)(a1 + 568) & 0x20) == 0 )
    return v2;
  if ( (unsigned __int8)TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 536) <= 2u )
    return v2;
  v6 = **(_QWORD **)(a1 + 24);
  v7 = *(int *)(*(_QWORD *)(v6 + 8) + 48LL);
  if ( !(_DWORD)v7 || (_DWORD)v7 == 3 )
    return v2;
  v8 = (volatile signed __int32 *)&v3[32 * v7];
  if ( _InterlockedCompareExchange(v8 + 24, 1, 1) == 1 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      Template_qp(v6, &TCP_WSD_WS_RESTRICTED_PROFILE, v5, 4LL, a1);
    v9 = SpinLock;
LABEL_40:
    v2 = 1;
    TcpWsdAnalyzeProfileEntry(v8 + 20, 0LL, 1LL, 0LL);
    goto LABEL_47;
  }
  TcpWsdFindAndLockPerProcessorCache(a1, &NewIrql, &SpinLock);
  v9 = SpinLock;
  v10 = (unsigned __int128)(((char *)SpinLock - (_BYTE *)TcpWsdCache - 256) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  LOBYTE(v10) = 1;
  v11 = ((char *)SpinLock - (_BYTE *)TcpWsdCache - 256) / 768;
  CacheEntry = TcpWsdFindCacheEntry(a1, v10, (_DWORD)SpinLock, v7, (__int64)&v22);
  v14 = v22;
  if ( !CacheEntry )
  {
    if ( v22 )
    {
      if ( (unsigned __int8)TcpTcbStartFineRttEstimation(a1) && (unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
      {
        ++*((_DWORD *)v14 + 12);
        ++*((_DWORD *)v14 + 14);
        *((_DWORD *)v14 + 8) = 1;
        *((_DWORD *)v14 + 16) = *((_DWORD *)v14 + 9);
        *(_WORD *)(a1 + 578) |= 2u;
      }
      else
      {
        *((_DWORD *)v14 + 8) = 0;
      }
    }
    else
    {
      _InterlockedAdd((volatile signed __int32 *)TcpWsdCache + 18, 1u);
      v9 = SpinLock;
    }
    goto LABEL_47;
  }
  v15 = *((_DWORD *)v22 + 8);
  if ( v15 == 4 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      Template_qqqqqqq(
        1,
        (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
        v13,
        9,
        v11,
        (v22 - (char *)v9 - 8) / 72,
        4,
        4,
        *((_DWORD *)v22 + 12),
        *((_DWORD *)v22 + 13));
    goto LABEL_47;
  }
  if ( (unsigned int)(v15 - 5) <= 1 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      Template_qp(1LL, &TCP_WSD_WS_RESTRICTED_DESTINATION, v13, 5LL, a1);
    goto LABEL_40;
  }
  if ( (unsigned __int8)TcpTcbStartFineRttEstimation(a1) )
  {
    if ( (unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
    {
      v17 = *((_DWORD *)v14 + 12);
      if ( v17 != -1 )
      {
        v18 = 1;
        *((_DWORD *)v14 + 12) = v17 + 1;
        ++*((_DWORD *)v14 + 14);
        *(_WORD *)(a1 + 578) |= 2u;
        v19 = *((_DWORD *)v14 + 8);
        if ( v19 == 1 )
        {
          if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
            goto LABEL_19;
        }
        else
        {
          if ( v19 == 2 )
          {
            if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
              Template_qqqqqqq(
                1,
                (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
                v16,
                9,
                v11,
                (v14 - (char *)v9 - 8) / 72,
                2,
                3,
                *((_DWORD *)v14 + 12),
                *((_DWORD *)v14 + 13));
            *((_DWORD *)v14 + 8) = 3;
            *((_DWORD *)v14 + 17) = *((_DWORD *)v14 + 9);
            *(_BYTE *)(a1 + 568) &= ~0x20u;
            goto LABEL_47;
          }
          *(_BYTE *)(a1 + 568) &= ~0x20u;
          if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
          {
            v18 = *((_DWORD *)v14 + 8);
LABEL_19:
            Template_qqqqqqq(
              v18,
              (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
              v16,
              9,
              v11,
              (v14 - (char *)v9 - 8) / 72,
              v18,
              v18,
              *((_DWORD *)v14 + 12),
              *((_DWORD *)v14 + 13));
          }
        }
      }
    }
  }
LABEL_47:
  if ( v9 )
    KeReleaseSpinLock(v9, NewIrql);
  return v2;
}
