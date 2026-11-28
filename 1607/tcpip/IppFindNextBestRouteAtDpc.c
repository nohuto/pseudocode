/*
 * XREFs of IppFindNextBestRouteAtDpc @ 0x1C0021B6C
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0021A30 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppCompareRoutes @ 0x1C0095564 (IppCompareRoutes.c)
 *     IppGetNeighborReachability @ 0x1C01629E4 (IppGetNeighborReachability.c)
 */

volatile signed __int32 *__fastcall IppFindNextBestRouteAtDpc(__int64 a1, volatile signed __int32 **a2, _DWORD *a3)
{
  volatile signed __int32 *v4; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // r14d
  volatile signed __int32 *v11; // rbx
  __int64 Data; // rcx
  _QWORD *v13; // r15
  _QWORD *v15; // rbp
  int NeighborReachability; // r12d
  int v17; // eax
  int v18; // [rsp+40h] [rbp-68h]
  unsigned int LockArray_high; // [rsp+44h] [rbp-64h]
  __int64 v20; // [rsp+48h] [rbp-60h]
  char v21; // [rsp+B0h] [rbp+8h]
  int v24; // [rsp+C8h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  v18 = 0;
  v6 = **(_QWORD **)(a1 + 48) + 192LL;
  v7 = *(_QWORD *)(a1 + 136);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = *(_QWORD *)(v8 + 8);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v9 + 288));
  if ( *(_DWORD *)(v8 + 88) == 1 )
    v10 = 2 - (*(_BYTE *)(v7 + 68) != 0);
  else
    v10 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 296));
  v11 = (volatile signed __int32 *)a1;
  v24 = v10;
  *a3 = *(_DWORD *)(a1 + 116);
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v6);
  if ( *(char *)(a1 + 28) < 0 )
  {
    Data = PtGetData(a1);
    v20 = Data;
    v13 = *(_QWORD **)(a1 + 8);
    if ( v13 != (_QWORD *)(a1 + 8) )
    {
      do
      {
        v15 = v13 - 1;
        if ( v13 - 1 == (_QWORD *)Data )
          v5 = 1;
        v21 = v5;
        if ( (*((_BYTE *)v15 + 28) & 1) == 0 )
        {
          if ( v15[17] )
          {
            *a3 += *((_DWORD *)v15 + 29);
            NeighborReachability = IppGetNeighborReachability();
            if ( !v11 || (int)IppCompareRoutes((int)v13 - 8, NeighborReachability, 0, (_DWORD)v11, v24, 0, 0LL) > 0 )
            {
              v11 = (volatile signed __int32 *)(v13 - 1);
              v24 = NeighborReachability;
            }
            v17 = IppCompareRoutes((int)v13 - 8, NeighborReachability, 0, a1, v10, 0, 0LL);
            if ( v17 <= 0
              && (v17 || !v21)
              && (!v4 || (int)IppCompareRoutes((int)v13 - 8, NeighborReachability, 0, (_DWORD)v4, v18, 0, 0LL) > 0) )
            {
              v4 = (volatile signed __int32 *)(v13 - 1);
              v18 = NeighborReachability;
            }
            v5 = v21;
          }
          Data = v20;
        }
        v13 = (_QWORD *)*v13;
      }
      while ( v13 != (_QWORD *)(a1 + 8) );
      if ( v4 )
      {
        _InterlockedAdd(v4 + 8, 1u);
        goto LABEL_6;
      }
      if ( v11 != (volatile signed __int32 *)a1 )
      {
        _InterlockedAdd(v11 + 8, 1u);
        v4 = v11;
        goto LABEL_6;
      }
    }
  }
  v4 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6) + v6));
  *a2 = v11;
  return v4;
}
