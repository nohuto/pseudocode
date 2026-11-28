/*
 * XREFs of LfsAllocateLfcb @ 0x1C0136D3C
 * Callers:
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 * Callees:
 *     LfsTrackStatePriv @ 0x1C0019178 (LfsTrackStatePriv.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsDeallocateLfcb @ 0x1C00FD54C (LfsDeallocateLfcb.c)
 */

_DWORD *__fastcall LfsAllocateLfcb(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r14
  _DWORD *PoolWithTag; // rbx
  unsigned int i; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  struct _ERESOURCE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  signed __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a3;
  v16[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x278uLL, 0x5373664Cu);
  memset(PoolWithTag, 0, 0x278uLL);
  if ( (a4 & 0x40) != 0 )
    *((_QWORD *)PoolWithTag + 78) = ExAllocatePoolWithTag(PagedPool, 0x15000uLL, 0x5373664Cu);
  *PoolWithTag = 41420803;
  *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 17) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 16) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 19) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 18) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 56) = PoolWithTag + 110;
  *((_QWORD *)PoolWithTag + 55) = PoolWithTag + 110;
  for ( i = 0; i < 5; ++i )
  {
    v9 = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
    v16[1] = (signed __int64)v9;
    if ( v9 )
    {
      v10 = PoolWithTag + 110;
      v11 = *((_QWORD *)PoolWithTag + 55);
      if ( *(_DWORD **)(v11 + 8) != PoolWithTag + 110 )
        __fastfail(3u);
      *v9 = v11;
      v9[1] = v10;
      *(_QWORD *)(v11 + 8) = v9;
      *v10 = v9;
      ++PoolWithTag[108];
    }
  }
  v12 = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xB8uLL, 0x5373664Cu);
  *((_QWORD *)PoolWithTag + 57) = v12;
  ExInitializeResourceLite(v12);
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 57) + 104LL) = 0LL;
  *((_QWORD *)PoolWithTag + 60) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 42) = PoolWithTag + 82;
  *((_QWORD *)PoolWithTag + 41) = PoolWithTag + 82;
  PoolWithTag[134] = 1;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 112LL) = 0;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 176LL) = 0;
  LfsTrackStatePriv((__int64)PoolWithTag, 1, 0LL);
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 180LL) = 0;
  v13 = *((_QWORD *)PoolWithTag + 57);
  *(_DWORD *)(v13 + 120) = 1;
  *(_QWORD *)(v13 + 128) = 0LL;
  *(_DWORD *)(v13 + 136) = 0;
  KeInitializeEvent((PRKEVENT)(v13 + 144), SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 4) = a2;
  PoolWithTag[148] = v5;
  if ( !*((_QWORD *)LfsFlushReserveStacks + v5) )
  {
    LOBYTE(v14) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, v14, 0LL, v16, i) < 0 )
      ExRaiseStatus(-1073741670);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)LfsFlushReserveStacks + v5, v16[0], 0LL) )
      KeFreeCalloutStack(v16[0]);
  }
  return PoolWithTag;
}
