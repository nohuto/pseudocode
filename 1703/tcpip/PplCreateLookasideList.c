/*
 * XREFs of PplCreateLookasideList @ 0x1C009D198
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C009C3A0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C009C450 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C009C4B0 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
 *     TcpStartTcbModule @ 0x1C009D770 (TcpStartTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C009F7D0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A7DD0 (TcpStartOffloadModule.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     PplpFreeOneLookasideList @ 0x1C019ECA4 (PplpFreeOneLookasideList.c)
 */

_QWORD *__fastcall PplCreateLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        ULONG a4,
        SIZE_T Size,
        ULONG a6,
        USHORT Depth,
        ULONG Tag)
{
  ULONG Flags; // ebp
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v10; // rdi
  SIZE_T v11; // rbx
  struct _LOOKASIDE_LIST_EX **v12; // rax
  struct _LOOKASIDE_LIST_EX **v13; // r15
  ULONG ActiveProcessorCount; // eax
  unsigned int v15; // r14d
  ULONG v16; // r13d
  struct _LOOKASIDE_LIST_EX **v17; // r12
  struct _LOOKASIDE_LIST_EX *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rbp
  struct _LOOKASIDE_LIST_EX *v21; // rbx
  _QWORD *result; // rax
  struct _LOOKASIDE_LIST_EX *v23; // rax
  unsigned int i; // ebp

  Flags = a4;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x40uLL, Tag, LowPoolPriority);
  v10 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 0LL;
  memset(PoolWithTagPriority, 0, 0x40uLL);
  v11 = 8LL * (KeQueryMaximumProcessorCountEx(0xFFFFu) + 1);
  v12 = (struct _LOOKASIDE_LIST_EX **)ExAllocatePoolWithTagPriority((POOL_TYPE)516, v11, Tag, LowPoolPriority);
  v13 = v12;
  if ( !v12 )
    goto LABEL_21;
  v10[4] = v12;
  memset(v12, 0, v11);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v15 = 0;
  v16 = ActiveProcessorCount + 1;
  if ( ActiveProcessorCount == -1 )
  {
LABEL_11:
    *((_DWORD *)v10 + 2) = a6;
    v10[2] = Size;
    *((_WORD *)v10 + 14) = Depth;
    result = v10;
    *(_DWORD *)v10 = v16;
    *((_DWORD *)v10 + 1) = Flags;
    *((_DWORD *)v10 + 3) = Tag;
    *((_DWORD *)v10 + 6) = 512;
    return result;
  }
  v17 = v13;
  while ( 1 )
  {
    if ( !v15 )
    {
      v23 = (struct _LOOKASIDE_LIST_EX *)ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x80uLL, Tag, LowPoolPriority);
      v21 = v23;
      if ( v23 )
      {
        memset(v23, 0, 0x80uLL);
        v21[1].L.ListHead.Alignment = 0LL;
        LOBYTE(v21[1].L.Depth) = 1;
        KeInitializeSpinLock(&v21[1].L.ListHead.Region);
        if ( ExInitializeLookasideListEx(v21, a1, a2, (POOL_TYPE)512, Flags, Size, a6, Depth) >= 0 )
        {
LABEL_14:
          *v17 = v21;
          goto LABEL_9;
        }
        ExFreePoolWithTag(v21, Tag);
      }
      v21 = 0LL;
      goto LABEL_14;
    }
    v18 = *v13;
    v19 = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x80uLL, Tag, LowPoolPriority);
    v20 = v19;
    if ( v19 )
    {
      memset(v19, 0, 0x80uLL);
      v20[12] = v18;
      *((_BYTE *)v20 + 112) = 0;
      KeInitializeSpinLock(v20 + 13);
    }
    else
    {
      v20 = 0LL;
    }
    v21 = (struct _LOOKASIDE_LIST_EX *)v20;
    *v17 = (struct _LOOKASIDE_LIST_EX *)v20;
    Flags = a4;
LABEL_9:
    if ( !v21 )
      break;
    ++v15;
    ++v17;
    if ( v15 >= v16 )
      goto LABEL_11;
  }
  for ( i = 1; i <= v15; ++i )
  {
    PplpFreeOneLookasideList(v13[v15 - i], Tag);
    v13[v15 - i] = 0LL;
  }
  ExFreePoolWithTag(v13, Tag);
LABEL_21:
  ExFreePoolWithTag(v10, Tag);
  return 0LL;
}
