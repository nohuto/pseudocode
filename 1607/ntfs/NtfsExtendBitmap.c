/*
 * XREFs of NtfsExtendBitmap @ 0x1C017B978
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsCheckRecordStackUsage @ 0x1C010F2D0 (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, DWORD *a5, PVOID *a6)
{
  __int64 v6; // rbp
  unsigned int v10; // eax
  __int64 v11; // r12
  unsigned int v12; // ecx
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  int v18; // ecx
  __int64 v19; // rbx
  int v20; // edx
  signed __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // rbp
  _FILE_OBJECT *v24; // rcx
  signed __int64 v25; // rbx
  int v26; // ebp
  LARGE_INTEGER v27; // r13
  PVOID *v28; // rsi
  __int64 v29; // r9
  int v30; // r9d
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rsi
  _DWORD *v34; // rax
  __int64 result; // rax
  unsigned int v36; // [rsp+B8h] [rbp+10h]
  _BYTE *v37; // [rsp+C0h] [rbp+18h] BYREF
  _DWORD *v38; // [rsp+C8h] [rbp+20h]

  v38 = a4;
  v6 = *(_QWORD *)(a2 + 176);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 269514LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 269514LL);
  }
  NtfsSnapshotScb(a1, a2);
  v10 = *(_DWORD *)(a3 + 16);
  v36 = v10;
  v11 = (v10 >> 3) & 0xFFF;
  if ( v10 <= 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    *(_DWORD *)(a3 + 16) = v10 + 0x8000;
  }
  else
  {
    *(_DWORD *)(a3 + 16) = -64;
    *(_DWORD *)(a3 + 20) = -64;
  }
  v12 = *(_DWORD *)(a3 + 16);
  v13 = v12 >> 3;
  if ( (((v10 >> 3) ^ ((v12 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v14 = 8 * (v13 & 0x3FFFF);
    *(_DWORD *)(a3 + 20) -= v14;
    *(_DWORD *)(a3 + 16) = v12 - v14;
    v13 &= 0xFFFC0000;
  }
  v15 = *(_DWORD *)(a2 + 24);
  if ( v15 < v13 )
  {
    v16 = (*(_DWORD *)(v6 + 472) + ((v13 + 4095) & 0xFFFFF000) - v15) >> *(_DWORD *)(v6 + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v6 + 472)) >> *(_BYTE *)(v6 + 480),
      v16,
      0,
      0LL);
  }
  v17 = v13 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v18 = *(_DWORD *)(a2 + 184);
  if ( (v18 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < (__int64)v13 )
  {
    v19 = *(_QWORD *)(a2 + 448);
    if ( v13 < v19 )
      v19 = v13;
    if ( v19 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269657LL);
      v20 = *(_DWORD *)(a2 + 184);
      if ( (v20 & 0x20000) == 0 )
        goto LABEL_39;
      v21 = *(_QWORD *)(a2 + 448);
      if ( v21 >= v19 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v19 )
        {
LABEL_39:
          *(_QWORD *)(a2 + 40) = v19;
          goto LABEL_40;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v23 < v21 )
          {
            if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269657LL);
            *(_QWORD *)(a2 + 448) = v23;
          }
          goto LABEL_39;
        }
        if ( (v20 & 0x200) == 0 )
        {
LABEL_38:
          *(_QWORD *)(a2 + 448) = v19;
          goto LABEL_39;
        }
        v22 = v21 == v19;
      }
      else
      {
        v22 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v22 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269657LL);
      goto LABEL_38;
    }
  }
LABEL_40:
  v24 = *(_FILE_OBJECT **)(a2 + 264);
  v25 = v13;
  *(_QWORD *)(a2 + 32) = v13;
  NtfsSetCcFileSizes(v24, (struct _CC_FILE_SIZES *)(a2 + 24));
  v26 = v17 + v11;
  v27.QuadPart = v13 - v17 - (unsigned int)v11;
  v28 = a6;
  NtfsPinStream(a1, a2, v27, v17 + v11, a6, (PVOID *)&v37);
  if ( v17 )
  {
    v29 = ((v17 - 1) >> 12) + 1;
    do
    {
      *(_DWORD *)&v37[v11] = *(_DWORD *)&v37[v11];
      v11 = (unsigned int)(v11 + 4096);
      --v29;
    }
    while ( v29 );
  }
  v37[v26 - 1] = v37[v26 - 1];
  CcSetDirtyPinnedData(*v28, 0LL);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269708LL);
  v30 = *(_DWORD *)(a2 + 184);
  if ( (v30 & 0x20000) != 0 )
  {
    v31 = *(_QWORD *)(a2 + 448);
    if ( v31 < v25 )
    {
      v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_59;
    }
    if ( *(_QWORD *)(a2 + 40) > v25 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( (v30 & 0x200) == 0 )
        {
LABEL_62:
          *(_QWORD *)(a2 + 448) = v25;
          goto LABEL_63;
        }
        v32 = v31 == v25;
LABEL_59:
        if ( !v32 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269708LL);
        goto LABEL_62;
      }
      v33 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v33 < v31 )
      {
        if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269708LL);
        *(_QWORD *)(a2 + 448) = v33;
      }
    }
  }
LABEL_63:
  *(_QWORD *)(a2 + 40) = v25;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  v34 = v38;
  *v38 = 8 * v26;
  *((_QWORD *)v34 + 1) = v37;
  result = v36;
  *a5 = v27.LowPart;
  return result;
}
