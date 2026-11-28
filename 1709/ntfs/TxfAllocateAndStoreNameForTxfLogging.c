/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002B990 (TxfMakeRmRelativeNormalizedName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v9; // rsi
  __int16 v10; // r14
  _DWORD *v11; // rax
  unsigned __int16 *v12; // rdi
  __int16 v13; // r14
  unsigned __int16 v14; // r14
  unsigned __int16 *PoolWithTag; // rbx
  void *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // [rsp+40h] [rbp-28h] BYREF
  void *Src; // [rsp+48h] [rbp-20h]
  unsigned __int16 v20; // [rsp+80h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 304);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 288), (unsigned __int16 *)(a2 + 640), (__int64)&v18);
  v20 = v18;
  v10 = v18 != 0 ? 2 : 0;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    v11[4] |= 0x8000u;
  }
  v12 = 0LL;
  if ( *(_QWORD *)(a2 + 168) != a3 )
    v12 = a4;
  if ( v12 )
    v13 = v10 + *v12;
  else
    v13 = 0;
  v14 = v18 + v13;
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL || v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, v14 + 16LL, 0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = *(void **)(v9 + 152);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(v9 + 152) = 0LL;
    }
  }
  *PoolWithTag = v18;
  if ( v18 )
    memmove(*((void **)PoolWithTag + 1), Src, v18);
  if ( v12 && *v12 )
  {
    if ( v20 )
    {
      *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)*PoolWithTag >> 1)) = 92;
      *PoolWithTag += 2;
    }
    memmove((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), *((const void **)v12 + 1), *v12);
    *PoolWithTag += *v12;
  }
  v17 = PoolWithTag[1];
  if ( *PoolWithTag < v17 )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), 0, v17 - *PoolWithTag);
  *(_QWORD *)(v9 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
