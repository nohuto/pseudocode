/*
 * XREFs of ?_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z @ 0x18044E4CC
 * Callers:
 *     ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18044D9B0 (-GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV-$CDPA@VCQueueItem@@V-$CTContainer_Polic.c)
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x18044DB78 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 *     ?QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z @ 0x18044E2AC (-QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z @ 0x18044E3EC (-TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCollectionLock::_GetTaskIndex(CCollectionLock *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // r9
  unsigned int v4; // r11d
  unsigned int v6; // r10d
  _QWORD *v7; // rdx
  __int64 v8; // rax

  *a3 = -1;
  v3 = 0LL;
  v4 = *((_DWORD *)this + 32);
  v6 = -2147024809;
  if ( v4 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD **)(*((_QWORD *)this + 15) + 48 * v3);
      v8 = *v7 - *(_QWORD *)&a2->Data1;
      if ( *v7 == *(_QWORD *)&a2->Data1 )
        v8 = v7[1] - *(_QWORD *)a2->Data4;
      if ( !v8 )
        break;
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= v4 )
        return v6;
    }
    *a3 = v3;
    return 0;
  }
  return v6;
}
