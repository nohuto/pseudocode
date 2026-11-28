/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C004BAC0
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C004B910 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00492A8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppGetNeighborReachability @ 0x1C004B8B0 (IppGetNeighborReachability.c)
 *     IppCompareRoutes @ 0x1C0078F98 (IppCompareRoutes.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int LockArray_high; // r13d
  __int64 v6; // rbx
  char v10; // bp
  int NeighborReachability; // eax
  __int64 *v12; // r10
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  _QWORD *v21; // r13
  _QWORD *v22; // rdx
  __int64 result; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r14d
  int v29; // ebp
  int v30; // eax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  int v33; // [rsp+40h] [rbp-78h]
  int v34; // [rsp+44h] [rbp-74h]
  int v35; // [rsp+48h] [rbp-70h]
  int v36; // [rsp+4Ch] [rbp-6Ch]
  int v37; // [rsp+50h] [rbp-68h]
  unsigned int v38; // [rsp+54h] [rbp-64h]
  __int64 Data; // [rsp+58h] [rbp-60h]
  int v40; // [rsp+60h] [rbp-58h]
  int v41; // [rsp+64h] [rbp-54h]
  char v42; // [rsp+C0h] [rbp+8h]
  int v43; // [rsp+C8h] [rbp+10h]
  int v45; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 216);
  v38 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 144));
  v12 = *(__int64 **)(v6 + 48);
  v33 = NeighborReachability;
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v12 + 40) + 16LL) + 6LL);
  if ( (*(_BYTE *)(a1 + 41) & 0x20) != 0 )
    v15 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v15 = 0LL;
  v16 = *(_QWORD *)(a1 + 16);
  v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v12 + 40) + 16LL) + 6LL);
  if ( v15 )
    v18 = *(_DWORD *)(v14 + v16 - 4) & *(_DWORD *)(v14 + v15 - 4);
  else
    v18 = *(_DWORD *)(v14 + v16 - 4);
  v19 = 1103515245 * v18;
  v20 = *(_DWORD *)(v14 + v6 + 156);
  *(_QWORD *)a4 = v6;
  *a3 = 0LL;
  v37 = 0;
  v36 = 0;
  v40 = v19 + 12345;
  *(_QWORD *)a2 = 0LL;
  v35 = 0;
  v34 = 0;
  v45 = v33;
  v41 = (12345 - 1043968403 * ((v19 + 12345) ^ v20)) & 0x7FFFFFFF;
  v43 = v41;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v13 + 192), LockArray_high);
  if ( *(_BYTE *)(v6 + 28) >= 0x80u )
  {
    Data = PtGetData(v6);
    v21 = *(_QWORD **)(v6 + 8);
    v22 = (_QWORD *)Data;
    if ( v21 == (_QWORD *)(v6 + 8) )
    {
LABEL_7:
      LockArray_high = v38;
      goto LABEL_8;
    }
    v24 = (_QWORD *)(v6 + 8);
    while ( 1 )
    {
      v25 = v21 - 1;
      if ( v21 - 1 == v22 )
        v10 = 1;
      v42 = v10;
      if ( (*((_BYTE *)v25 + 28) & 1) != 0 )
        goto LABEL_36;
      v26 = v25[18];
      if ( !v26 )
        goto LABEL_36;
      v27 = IppGetNeighborReachability(v26);
      v28 = v27;
      v29 = (12345 - 1043968403 * (v40 ^ *(_DWORD *)((char *)v25 + v17 + 156))) & 0x7FFFFFFF;
      if ( !*(_QWORD *)a4 || (int)IppCompareRoutes((int)v21 - 8, v27, v29, *(_QWORD *)a4, v45, v43, 0LL) > 0 )
      {
        *(_QWORD *)a4 = v25;
        v43 = v29;
        v45 = v28;
      }
      v30 = IppCompareRoutes((int)v21 - 8, v28, v29, v6, v33, v41, 0LL);
      if ( v30 <= 0 && (v30 || !v42) )
      {
        if ( !*(_QWORD *)a2 || (int)IppCompareRoutes((int)v21 - 8, v28, v29, *(_QWORD *)a2, v35, v34, 0LL) > 0 )
        {
          *(_QWORD *)a2 = v25;
          v34 = v29;
          v35 = v28;
        }
        v31 = *(_QWORD *)(v6 + 48);
        if ( (*(_BYTE *)(v31 + 400) & 0x30) != 0 || v31 == v25[6] )
        {
          v32 = a3;
          if ( !*a3 )
            goto LABEL_34;
          if ( (int)IppCompareRoutes((int)v21 - 8, v28, v29, *a3, v37, v36, 0LL) > 0 )
            break;
        }
      }
LABEL_35:
      v10 = v42;
      v24 = (_QWORD *)(v6 + 8);
      v22 = (_QWORD *)Data;
LABEL_36:
      v21 = (_QWORD *)*v21;
      if ( v21 == v24 )
        goto LABEL_7;
    }
    v32 = a3;
LABEL_34:
    *v32 = v25;
    v36 = v29;
    v37 = v28;
    goto LABEL_35;
  }
LABEL_8:
  if ( *(_QWORD *)a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 32LL), 1u);
  }
  else if ( *(_QWORD *)a4 != v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a4 + 32LL), 1u);
    *(_QWORD *)a2 = *(_QWORD *)a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 48)
                                                  + 192));
  return result;
}
