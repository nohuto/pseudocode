/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C002F4A4
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0030870 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCompareRoutes @ 0x1C00A0760 (IppCompareRoutes.c)
 *     IppGetNeighborReachability @ 0x1C017288C (IppGetNeighborReachability.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rdi
  _QWORD *v6; // r12
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rbp
  int v11; // r15d
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbp
  int v17; // ecx
  int v18; // eax
  KSPIN_LOCK *v19; // rsi
  unsigned int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 Data; // rcx
  _QWORD *v24; // r12
  __int64 v25; // rcx
  __int64 result; // rax
  char v27; // al
  _QWORD *v28; // rbx
  __int64 v29; // rcx
  int NeighborReachability; // r14d
  _QWORD *v31; // rax
  int v32; // esi
  int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  int v36; // [rsp+40h] [rbp-88h]
  int v37; // [rsp+44h] [rbp-84h]
  int v38; // [rsp+48h] [rbp-80h]
  int v39; // [rsp+4Ch] [rbp-7Ch]
  int v40; // [rsp+50h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+54h] [rbp-74h]
  int v42; // [rsp+58h] [rbp-70h]
  int v43; // [rsp+5Ch] [rbp-6Ch]
  __int64 v44; // [rsp+60h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-60h] BYREF
  char v46; // [rsp+D0h] [rbp+8h]
  int v47; // [rsp+D8h] [rbp+10h]

  v5 = *(_QWORD *)(a1 + 216);
  v6 = a4;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_QWORD *)(v5 + 144);
  v9 = *(_QWORD *)(v8 + 16);
  v10 = *(_QWORD *)(v9 + 8);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 288));
  if ( *(_DWORD *)(v9 + 88) == 1 )
    v11 = 2 - (*(_BYTE *)(v8 + 68) != 0);
  else
    v11 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 296));
  v12 = **(_QWORD **)(v5 + 48);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
  if ( (*(_BYTE *)(a1 + 41) & 8) != 0 )
    v14 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v14 = 0LL;
  v15 = *(_QWORD *)(a1 + 16);
  v16 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
  if ( v14 )
    v17 = *(_DWORD *)(v15 + v13 - 4) & *(_DWORD *)(v14 + v13 - 4);
  else
    v17 = *(_DWORD *)(v15 + v13 - 4);
  v18 = *(_DWORD *)(v5 + v13 + 156);
  v19 = (KSPIN_LOCK *)(v12 + 192);
  v20 = LockArray_high;
  v21 = (LockArray_high & *(_DWORD *)(v12 + 200)) + 1LL;
  *v6 = v5;
  v36 = v11;
  v40 = 0;
  v39 = 0;
  *(_QWORD *)a2 = 0LL;
  v42 = 1103515245 * v17 + 12345;
  v38 = 0;
  v37 = 0;
  v43 = (12345 - 1043968403 * (v42 ^ v18)) & 0x7FFFFFFF;
  v47 = v43;
  v22 = v21 << 6;
  *a3 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v22 + v12 + 192), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 192)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)v19 + v22));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v19, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)((char *)v19 + v22), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(char *)(v5 + 28) >= 0 )
    goto LABEL_12;
  Data = PtGetData(v5);
  v44 = Data;
  v24 = *(_QWORD **)(v5 + 8);
  if ( v24 == (_QWORD *)(v5 + 8) )
    goto LABEL_11;
  v27 = 0;
  do
  {
    v28 = v24 - 1;
    if ( v24 - 1 == (_QWORD *)Data )
      v27 = 1;
    v46 = v27;
    if ( (*((_BYTE *)v28 + 28) & 1) != 0 )
      goto LABEL_42;
    v29 = v28[18];
    if ( !v29 )
      goto LABEL_42;
    NeighborReachability = IppGetNeighborReachability(v29, 1LL);
    v31 = a4;
    v32 = (12345 - 1043968403 * (v42 ^ *(_DWORD *)((char *)v28 + v16 + 156))) & 0x7FFFFFFF;
    if ( *a4 )
    {
      if ( (int)IppCompareRoutes((int)v24 - 8, NeighborReachability, v32, *a4, v36, v47, 0LL) <= 0 )
        goto LABEL_29;
      v31 = a4;
    }
    *v31 = v28;
    v47 = v32;
    v36 = NeighborReachability;
LABEL_29:
    v33 = IppCompareRoutes((int)v24 - 8, NeighborReachability, v32, v5, v11, v43, 0LL);
    if ( v33 > 0 )
      goto LABEL_41;
    if ( v33 || (v27 = v46) == 0 )
    {
      if ( !*(_QWORD *)a2
        || (int)IppCompareRoutes((int)v24 - 8, NeighborReachability, v32, *(_QWORD *)a2, v38, v37, 0LL) > 0 )
      {
        *(_QWORD *)a2 = v28;
        v37 = v32;
        v38 = NeighborReachability;
      }
      v34 = *(_QWORD *)(v5 + 48);
      if ( (*(_BYTE *)(v34 + 400) & 0x30) != 0 || v34 == v28[6] )
      {
        v35 = a3;
        if ( !*a3 )
          goto LABEL_40;
        if ( (int)IppCompareRoutes((int)v24 - 8, NeighborReachability, v32, *a3, v40, v39, 0LL) > 0 )
        {
          v35 = a3;
LABEL_40:
          *v35 = v28;
          v39 = v32;
          v40 = NeighborReachability;
        }
      }
LABEL_41:
      v27 = v46;
    }
LABEL_42:
    v24 = (_QWORD *)*v24;
    Data = v44;
  }
  while ( v24 != (_QWORD *)(v5 + 8) );
  v20 = LockArray_high;
LABEL_11:
  v6 = a4;
LABEL_12:
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 32LL));
  }
  else if ( *v6 != v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*v6 + 32LL));
    *(_QWORD *)a2 = *v6;
  }
  v25 = **(_QWORD **)(v5 + 48);
  result = ((v20 & *(_DWORD *)(v25 + 200)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + v25 + 192));
  return result;
}
