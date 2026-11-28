/*
 * XREFs of IppFindNextBestRouteAtDpc @ 0x1C007B784
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C002A650 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppGetNeighborReachability @ 0x1C007B868 (IppGetNeighborReachability.c)
 *     IppCompareRoutes @ 0x1C007D1E0 (IppCompareRoutes.c)
 */

volatile signed __int32 *__fastcall IppFindNextBestRouteAtDpc(__int64 a1, volatile signed __int32 **a2, _DWORD *a3)
{
  volatile signed __int32 *v4; // rbx
  _DWORD *v5; // r15
  char v6; // r12
  KSPIN_LOCK *v7; // rsi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 Data; // rax
  _QWORD *v12; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  int v16; // r15d
  int v17; // eax
  int v18; // [rsp+30h] [rbp-68h]
  unsigned int LockArray_high; // [rsp+34h] [rbp-64h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  KSPIN_LOCK *v21; // [rsp+40h] [rbp-58h]
  int NeighborReachability; // [rsp+A0h] [rbp+8h]
  int v25; // [rsp+B8h] [rbp+20h]

  v4 = 0LL;
  v5 = a3;
  v25 = 0;
  v6 = 0;
  v7 = (KSPIN_LOCK *)(**(_QWORD **)(a1 + 48) + 192LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = v7;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(a1 + 136));
  v18 = NeighborReachability;
  v8 = (volatile signed __int32 *)a1;
  *v5 = *(_DWORD *)(a1 + 116);
  RtlAcquireScalableReadLockAtDpcLevel(v7, LockArray_high);
  if ( *(char *)(a1 + 28) < 0 )
  {
    Data = PtGetData(a1, v9, v10, 1LL);
    v20 = Data;
    v12 = *(_QWORD **)(a1 + 8);
    if ( v12 != (_QWORD *)(a1 + 8) )
    {
      do
      {
        v14 = v12 - 1;
        if ( v12 - 1 == (_QWORD *)Data )
          v6 = 1;
        if ( (*((_BYTE *)v14 + 28) & 1) == 0 )
        {
          v15 = v14[17];
          if ( v15 )
          {
            *v5 += *((_DWORD *)v14 + 29);
            v16 = IppGetNeighborReachability(v15);
            if ( !v8 || (int)IppCompareRoutes((int)v12 - 8, v16, 0, (_DWORD)v8, NeighborReachability, 0) > 0 )
            {
              v8 = (volatile signed __int32 *)(v12 - 1);
              NeighborReachability = v16;
            }
            v17 = IppCompareRoutes((int)v12 - 8, v16, 0, a1, v18, 0);
            if ( v17 <= 0
              && (v17 || !v6)
              && (!v4 || (int)IppCompareRoutes((int)v12 - 8, v16, 0, (_DWORD)v4, v25, 0) > 0) )
            {
              v4 = (volatile signed __int32 *)(v12 - 1);
              v25 = v16;
            }
            v5 = a3;
          }
        }
        v12 = (_QWORD *)*v12;
        Data = v20;
      }
      while ( v12 != (_QWORD *)(a1 + 8) );
      if ( v4 )
      {
        _InterlockedAdd(v4 + 8, 1u);
        goto LABEL_4;
      }
      if ( v8 != (volatile signed __int32 *)a1 )
      {
        _InterlockedAdd(v8 + 8, 1u);
        v4 = v8;
        goto LABEL_4;
      }
    }
  }
  v4 = 0LL;
LABEL_4:
  _InterlockedDecrement((volatile signed __int32 *)&v21[8 * (LockArray_high & (_DWORD)v21[1]) + 8]);
  *a2 = v8;
  return v4;
}
