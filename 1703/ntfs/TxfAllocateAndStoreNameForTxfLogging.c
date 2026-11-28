/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4
 * Callers:
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C0028B64 (TxfMakeRmRelativeNormalizedName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v8; // r14
  void *v9; // rcx
  __int16 v10; // r15
  _DWORD *v11; // rax
  __int16 v12; // si
  unsigned __int16 v13; // si
  unsigned __int16 *PoolWithTag; // rbx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // [rsp+38h] [rbp-40h] BYREF
  void *Src; // [rsp+40h] [rbp-38h]

  v8 = *(_QWORD *)(a3 + 304);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 288), a2 + 632, (__int64)&v16);
  LOWORD(v9) = 0;
  if ( v16 )
    v10 = 2;
  else
    v10 = 0;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
    v11[4] |= 0x8000u;
    LOWORD(v9) = 0;
  }
  if ( *(_QWORD *)(a2 + 168) == a3 )
    a4 = 0LL;
  if ( a4 )
    v12 = v10 + *a4;
  else
    v12 = 0;
  v13 = v16 + v12;
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v8 + 152)) == 0LL || v13 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, v13 + 16LL, 0x61667854u);
    PoolWithTag[1] = v13;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v9 = *(void **)(v8 + 152);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
      LOWORD(v9) = 0;
      *(_QWORD *)(v8 + 152) = 0LL;
    }
  }
  *PoolWithTag = v16;
  if ( v16 )
  {
    memmove(*((void **)PoolWithTag + 1), Src, v16);
    LOWORD(v9) = 0;
  }
  if ( a4 && *a4 != (_WORD)v9 )
  {
    if ( v10 )
    {
      *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)*PoolWithTag >> 1)) = 92;
      *PoolWithTag += 2;
    }
    memmove((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), *((const void **)a4 + 1), *a4);
    *PoolWithTag += *a4;
  }
  v15 = PoolWithTag[1];
  if ( *PoolWithTag < v15 )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), 0, v15 - *PoolWithTag);
  *(_QWORD *)(v8 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
}
