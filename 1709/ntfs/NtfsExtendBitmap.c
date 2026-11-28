/*
 * XREFs of NtfsExtendBitmap @ 0x1C0169ED0
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C0140854 (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, PVOID *a6)
{
  __int64 v6; // rbp
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // esi
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int v16; // r13d
  unsigned int v17; // r15d
  int v18; // ecx
  _FILE_OBJECT *v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // ebp
  unsigned int i; // r9d
  __int64 v23; // rax
  int v24; // r9d
  __int64 result; // rax
  int v26; // eax
  __int64 v27; // rbx
  int v28; // edx
  signed __int64 v29; // rcx
  bool v30; // zf
  signed __int64 v31; // rbp
  __int64 v32; // rcx
  bool v33; // zf
  signed __int64 v34; // rsi
  _BYTE *v35; // [rsp+70h] [rbp-48h] BYREF
  int v36; // [rsp+C8h] [rbp+10h]
  unsigned int v37; // [rsp+D0h] [rbp+18h]

  v6 = *(_QWORD *)(a2 + 176);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 269941LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 269941LL);
  }
  NtfsSnapshotScb(a1, a2);
  v10 = *(_DWORD *)(a3 + 16);
  v11 = v10 >> 3;
  v37 = v10;
  v36 = (v10 >> 3) & 0xFFF;
  if ( v10 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 16) = -64;
    *(_DWORD *)(a3 + 20) = -64;
  }
  else
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    *(_DWORD *)(a3 + 16) = v10 + 0x8000;
  }
  v12 = *(_DWORD *)(a3 + 16);
  v13 = v12 >> 3;
  if ( ((v11 ^ ((v12 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v26 = 8 * (v13 & 0x3FFFF);
    *(_DWORD *)(a3 + 20) -= v26;
    *(_DWORD *)(a3 + 16) = v12 - v26;
    v13 &= 0xFFFC0000;
  }
  v14 = *(_DWORD *)(a2 + 24);
  if ( v14 < v13 )
  {
    v15 = (*(_DWORD *)(v6 + 472) + ((v13 + 4095) & 0xFFFFF000) - v14) >> *(_DWORD *)(v6 + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v6 + 472)) >> *(_BYTE *)(v6 + 480),
      v15,
      0,
      0LL);
  }
  v16 = *(_DWORD *)(a2 + 32);
  v17 = v13 - v16;
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v18 = *(_DWORD *)(a2 + 184);
  if ( (v18 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < (__int64)v13 )
  {
    v27 = *(_QWORD *)(a2 + 448);
    if ( v13 < v27 )
      v27 = v13;
    if ( v27 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v18 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270084LL);
      v28 = *(_DWORD *)(a2 + 184);
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_48;
      v29 = *(_QWORD *)(a2 + 448);
      if ( v29 >= v27 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v27 )
        {
LABEL_48:
          *(_QWORD *)(a2 + 40) = v27;
          goto LABEL_11;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v31 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v31 < v29 )
          {
            if ( (v28 & 0x200) != 0 && v29 != v31 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270084LL);
            *(_QWORD *)(a2 + 448) = v31;
          }
          goto LABEL_48;
        }
        if ( (v28 & 0x200) == 0 )
        {
LABEL_47:
          *(_QWORD *)(a2 + 448) = v27;
          goto LABEL_48;
        }
        v30 = v29 == v27;
      }
      else
      {
        v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v30 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270084LL);
      goto LABEL_47;
    }
  }
LABEL_11:
  v19 = *(_FILE_OBJECT **)(a2 + 264);
  v20 = v13;
  *(_QWORD *)(a2 + 32) = v13;
  NtfsSetCcFileSizes(v19, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  v21 = v17 + v36;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)(unsigned int)(v16 - v36), v17 + v36, a6, (PVOID *)&v35);
  for ( i = 0; i < v17; *(_DWORD *)&v35[v23] = *(_DWORD *)&v35[v23] )
  {
    v23 = i + v36;
    i += 4096;
  }
  v35[v21 - 1] = v35[v21 - 1];
  CcSetDirtyPinnedData(*a6, 0LL);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270136LL);
  v24 = *(_DWORD *)(a2 + 184);
  if ( (v24 & 0x20000) != 0 )
  {
    v32 = *(_QWORD *)(a2 + 448);
    if ( v32 >= v13 )
    {
      if ( *(_QWORD *)(a2 + 40) <= (__int64)v13 )
        goto LABEL_17;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        v34 = (v13 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        if ( v34 < v32 )
        {
          if ( (v24 & 0x200) != 0 && v32 != v34 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270136LL);
          *(_QWORD *)(a2 + 448) = v34;
        }
        goto LABEL_17;
      }
      if ( (v24 & 0x200) == 0 )
      {
LABEL_64:
        *(_QWORD *)(a2 + 448) = v13;
        goto LABEL_17;
      }
      v33 = v32 == v13;
    }
    else
    {
      v33 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v33 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270136LL);
    goto LABEL_64;
  }
LABEL_17:
  *(_QWORD *)(a2 + 40) = v20;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  *(_DWORD *)a4 = 8 * v21;
  *(_QWORD *)(a4 + 8) = v35;
  result = v37;
  *a5 = v16 - v36;
  return result;
}
