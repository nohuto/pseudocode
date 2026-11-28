/*
 * XREFs of TcpWsdProcessConnectionTeardown @ 0x1C000C0C4
 * Callers:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 * Callees:
 *     TcpWsdAnalyzeCacheEntry @ 0x1C012CDF4 (TcpWsdAnalyzeCacheEntry.c)
 *     TcpWsdFindAndLockPerProcessorCache @ 0x1C012D160 (TcpWsdFindAndLockPerProcessorCache.c)
 *     TcpWsdFindCacheEntry @ 0x1C012D218 (TcpWsdFindCacheEntry.c)
 *     Template_qqqqqqq @ 0x1C012DE78 (Template_qqqqqqq.c)
 */

void __fastcall TcpWsdProcessConnectionTeardown(__int64 a1, int a2, int a3)
{
  __int16 v6; // ax
  int v7; // ebx
  signed __int64 v8; // r14
  int v9; // r8d
  __int16 v10; // cx
  bool v11; // al
  bool v12; // r9
  _DWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // ecx
  int v19; // eax
  _DWORD *v20; // [rsp+50h] [rbp-28h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0LL;
  SpinLock = 0LL;
  if ( *(_DWORD *)TcpWsdCache )
  {
    v6 = *(_WORD *)(a1 + 586);
    if ( (v6 & 2) != 0 )
    {
      *(_WORD *)(a1 + 586) = v6 & 0xFFFD;
      v7 = *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 48LL);
      TcpWsdFindAndLockPerProcessorCache(a1, 0LL, &SpinLock);
      v8 = ((char *)SpinLock - (_BYTE *)TcpWsdCache - 256) / 768;
      if ( (unsigned __int8)TcpWsdFindCacheEntry(a1, 0, (_DWORD)SpinLock, v7, (__int64)&v20) )
      {
        v10 = *(_WORD *)(a1 + 120);
        if ( (v10 & 1) != 0 )
        {
          v11 = *(_BYTE *)(a1 + 536) >= *(_BYTE *)(a1 + 573);
          LOBYTE(v9) = *(_BYTE *)(a1 + 586) & 1;
        }
        else
        {
          v11 = 0;
          LOBYTE(v9) = 0;
        }
        v12 = a3 < 0 && a2 != 10 && a2 && (v10 & 8) == 0 && !v11;
        v13 = v20;
        v14 = (char *)v20 - (char *)SpinLock - 8;
        --v20[12];
        v15 = v14 / 72;
        if ( (*(_BYTE *)(a1 + 576) & 0x20) != 0 )
        {
          if ( v12 && (unsigned int)(v13[9] - v13[16]) > 0xC8 )
            v13[15] |= 2u;
          v13[15] |= 1u;
          v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 12LL);
          if ( v16 > v13[10] )
            v13[10] = v16;
          if ( (*(_BYTE *)(a1 + 120) & 1) == 0
            && (*(_DWORD *)(a1 + 588) & 0x1800000u) >= 0x1000000
            && (*(_BYTE *)(a1 + 586) & 4) == 0 )
          {
            v13[15] |= 4u;
          }
        }
        else
        {
          v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 12LL);
          if ( v17 > v13[11] )
            v13[11] = v17;
        }
        v18 = v13[8];
        if ( v18 == 1 )
        {
          if ( (v13[15] & 2) != 0 )
          {
            if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
              Template_qqqqqqq(
                1,
                (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
                v9,
                6,
                v8,
                v15,
                1,
                2,
                v13[12],
                v13[13]);
            v13[8] = 2;
            v13[13] = v13[12];
          }
        }
        else if ( (*(_BYTE *)(a1 + 576) & 0x20) != 0 || (_BYTE)v9 )
        {
          --v13[13];
        }
        else if ( v18 == 3 )
        {
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
            Template_qqqqqqq(3, (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE, v9, 6, v8, v15, 3, 4, v13[12], v13[13]);
          v13[8] = 4;
        }
        if ( !v13[12] )
        {
          v19 = v13[8];
          if ( v19 == 4 || v19 == 1 )
            TcpWsdAnalyzeCacheEntry((unsigned int)v8, (unsigned int)v15, v13);
        }
      }
      if ( SpinLock )
        KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
  }
}
