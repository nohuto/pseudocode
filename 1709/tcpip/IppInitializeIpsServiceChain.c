/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C00142C8
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 * Callees:
 *     IppCleanupIpsServiceChain @ 0x1C00021BC (IppCleanupIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C00143BC (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00143E0 (IppDisableIpsServiceChain.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C017CD1C (IppInsertIpsClientToServiceChain.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  KIRQL v8; // bp
  _QWORD *i; // rdi
  unsigned int v10; // edi
  __int64 v12; // rcx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx

  v4 = *(_QWORD *)(*a1 + 40LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70535049u);
  v6 = PoolWithTag;
  if ( PoolWithTag
    && (memset(PoolWithTag, 0, 0x30uLL),
        *(_OWORD *)(v6 + 3) = *a2,
        v6[1] = v6,
        *v6 = v6,
        CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u),
        (v6[2] = CacheAwareRundownProtection) != 0LL) )
  {
    IppDisableIpsServiceChain(v6);
    v8 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17544));
    for ( i = *(_QWORD **)(v4 + 17560); i != (_QWORD *)(v4 + 17560); i = (_QWORD *)*i )
    {
      v12 = i[15];
      if ( v12 )
      {
        v13 = *(_DWORD *)(v12 + 4);
        v14 = v12 + 8;
        v15 = 0;
        if ( v13 )
        {
          while ( 1 )
          {
            v16 = v6[3] - *(_QWORD *)v14;
            if ( !v16 )
              v16 = v6[4] - *(_QWORD *)(v14 + 8);
            if ( !v16 )
              break;
            v14 += 20LL;
            if ( ++v15 >= v13 )
              goto LABEL_15;
          }
          if ( (int)IppInsertIpsClientToServiceChain(v6, i, *(unsigned int *)(v14 + 16), 0LL) < 0 )
            break;
        }
      }
LABEL_15:
      ;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17552));
    KeLowerIrql(v8);
    IppEnableIpsServiceChain(v6);
    v10 = 0;
    a1[11] = v6;
  }
  else
  {
    if ( a1[11] )
      IppCleanupIpsServiceChain(a1);
    v10 = -1073741670;
    if ( v6 )
    {
      v17 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v6[2];
      if ( v17 )
        ExFreeCacheAwareRundownProtection(v17);
      ExFreePoolWithTag(v6, 0x70535049u);
    }
  }
  return v10;
}
