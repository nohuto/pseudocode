/*
 * XREFs of PplCreateLookasideList @ 0x1C0093190
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C00922C0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C0092360 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00923C0 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 *     TcpStartTcbModule @ 0x1C0093780 (TcpStartTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C00950F0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A66E0 (TcpStartOffloadModule.c)
 * Callees:
 *     PplpCreateOneLookasideList @ 0x1C0093368 (PplpCreateOneLookasideList.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     PplpFreeOneLookasideList @ 0x1C0185AC0 (PplpFreeOneLookasideList.c)
 */

_QWORD *__fastcall PplCreateLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        int a4,
        SIZE_T a5,
        ULONG a6,
        __int16 a7,
        ULONG Tag)
{
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v9; // rdi
  SIZE_T v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // r15
  ULONG ActiveProcessorCount; // eax
  unsigned int v14; // ebp
  ULONG v15; // r12d
  __int64 *v16; // r14
  PVOID v17; // rax
  __int64 OneLookasideList; // rbx
  _QWORD *result; // rax
  unsigned int i; // r14d
  __int64 v21; // [rsp+50h] [rbp-48h]

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x40uLL, Tag, LowPoolPriority);
  v9 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x40uLL);
    v10 = 8LL * (KeQueryMaximumProcessorCountEx(0xFFFFu) + 1);
    v11 = (__int64 *)ExAllocatePoolWithTagPriority((POOL_TYPE)516, v10, Tag, LowPoolPriority);
    v12 = v11;
    if ( v11 )
    {
      v9[4] = v11;
      memset(v11, 0, v10);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v14 = 0;
      v15 = ActiveProcessorCount + 1;
      if ( ActiveProcessorCount == -1 )
      {
LABEL_11:
        *((_DWORD *)v9 + 1) = a4;
        *((_DWORD *)v9 + 2) = a6;
        v9[2] = a5;
        result = v9;
        *(_DWORD *)v9 = v15;
        *((_DWORD *)v9 + 3) = Tag;
        *((_DWORD *)v9 + 6) = 512;
        *((_WORD *)v9 + 14) = a7;
        return result;
      }
      v16 = v12;
      while ( 1 )
      {
        if ( v14 )
        {
          v21 = *v12;
          v17 = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x80uLL, Tag, LowPoolPriority);
          OneLookasideList = (__int64)v17;
          if ( v17 )
          {
            memset(v17, 0, 0x80uLL);
            *(_QWORD *)(OneLookasideList + 96) = v21;
            *(_BYTE *)(OneLookasideList + 112) = 0;
            KeInitializeSpinLock((PKSPIN_LOCK)(OneLookasideList + 104));
          }
          else
          {
            OneLookasideList = 0LL;
          }
          *v16 = OneLookasideList;
        }
        else
        {
          OneLookasideList = PplpCreateOneLookasideList(a1, a2, a5, a6, a7, Tag, 0LL, 1);
          *v16 = OneLookasideList;
        }
        if ( !OneLookasideList )
          break;
        ++v14;
        ++v16;
        if ( v14 >= v15 )
          goto LABEL_11;
      }
      for ( i = 1; i <= v14; ++i )
      {
        PplpFreeOneLookasideList(v12[v14 - i], Tag);
        v12[v14 - i] = 0LL;
      }
      ExFreePoolWithTag(v12, Tag);
    }
    ExFreePoolWithTag(v9, Tag);
  }
  return 0LL;
}
