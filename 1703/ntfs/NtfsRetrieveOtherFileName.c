/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00B6330
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BC3E0 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  struct _ERESOURCE *v8; // rsi
  __int64 v9; // rbp
  __int64 v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rbx
  unsigned __int8 v14; // r12
  __int64 v15; // rax
  bool v16; // cc
  unsigned __int16 v17; // si
  unsigned int Blink_high; // r9d
  POWNER_ENTRY OwnerTable; // r10
  _WORD *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v25; // r9d
  struct _ERESOURCE *v26; // rsi
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  char *v30; // rbx
  char *v31; // rdx
  __int64 v32; // rbp
  BOOLEAN v33; // r14
  struct _ERESOURCE *v34; // [rsp+40h] [rbp-E8h]
  __int64 v35; // [rsp+48h] [rbp-E0h] BYREF
  PVOID v36; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-D0h]
  __int64 v38; // [rsp+60h] [rbp-C8h]
  _BYTE *v39; // [rsp+68h] [rbp-C0h]
  __int64 Buffer; // [rsp+70h] [rbp-B8h] BYREF
  int v41[20]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(struct _ERESOURCE **)(a3 + 176);
  v9 = a3;
  v37 = a3;
  v11 = a1;
  *a7 = 0;
  v38 = a1;
  v39 = a7;
  v34 = v8;
  if ( a4 == (__int64 *)a2[21] && (*((_WORD *)a4 + 6) & 0x4000) != 0 )
    return (char *)a4 + *((unsigned __int16 *)a4 + 4);
  v12 = a2[17];
  v13 = *(_QWORD **)(v12 + 104);
  v14 = ~*((_BYTE *)a4 + 81) & 3;
  if ( !*v13 && v13 != *(_QWORD **)(v12 + 96) && !(unsigned __int8)ReadIndexBuffer(a1, a3, v12, *(PVOID **)(v12 + 104))
    || (v15 = v13[2] + *(unsigned int *)v13[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( *(__int64 *)(v9 + 24) <= 0x10000 )
      goto LABEL_8;
    NtfsReadMftRecord(v11, (int)v8, (int)a4, 0, 0, (PVOID *)(a5 + 16), &v36);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v26 = v8 + 6;
      Buffer = *a4;
      ExAcquireResourceSharedLite(v26, 1u);
      *(_WORD *)(a5 + 330) |= 1u;
      v27 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v34[13].OwnerEntry.0, &Buffer);
      if ( v27 )
      {
        v32 = v27[1];
        v33 = NtfsAcquireResourceShared(v28, v32, 0);
        if ( v33 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v32 + 28));
          *(_QWORD *)(a5 + 352) = v32;
        }
        ExReleaseResourceLite(v26);
        *(_WORD *)(a5 + 330) &= ~1u;
        if ( !v33 )
        {
          if ( !a6 )
          {
            if ( (*(_WORD *)(a5 + 330) & 1) != 0 )
            {
              ExReleaseResourceLite(v26);
              *(_WORD *)(a5 + 330) &= ~1u;
            }
            a2[22] = *a4;
            *v39 = 1;
            return 0LL;
          }
          v9 = v37;
          v11 = v38;
          v8 = v34;
          goto LABEL_58;
        }
        v9 = v37;
        v11 = v38;
      }
      v8 = v34;
    }
    v29 = (int)v36;
    if ( (*((_BYTE *)v36 + 22) & 1) == 0 || *((_QWORD *)v36 + 4) || *((_WORD *)v36 + 8) != *((_WORD *)a4 + 3) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleaseResourceLite(v8 + 6);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v11, v29, 1314236, v25, v9, *((_WORD *)a4 + 5), a4 + 2);
      NtfsAttachRepairInfoPriv(v11, 0, 0LL, (_LIST_ENTRY *)0x14A00140DBCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 0xC0000102, 1314236LL);
      NtfsRaiseStatusInternal(v11, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1314236LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v11, 0, (__int64)&v35) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleaseResourceLite(v8 + 6);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v11, 1, (__int64)&v35);
    }
    v30 = (char *)v36 + *((unsigned __int16 *)v36 + 10);
    v31 = (char *)v36 + *((unsigned int *)v36 + 6);
    if ( v30 < v31 )
    {
      while ( *(_DWORD *)v30 <= 0x30u )
      {
        if ( *(_DWORD *)v30 == 48 && (v14 & (unsigned __int8)v30[*((unsigned __int16 *)v30 + 10) + 65]) != 0 )
        {
          if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
          {
            ExReleaseResourceLite(v8 + 6);
            *(_WORD *)(a5 + 330) &= ~1u;
          }
          return &v30[*((unsigned __int16 *)v30 + 10)];
        }
        v30 += *((unsigned int *)v30 + 1);
        if ( v30 >= v31 )
          break;
      }
    }
LABEL_58:
    if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
    {
      ExReleaseResourceLite(v8 + 6);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    NtfsReinitializeIndexContext(v11, a5);
LABEL_8:
    memset(v41, 0, 0x48uLL);
    v16 = *((_BYTE *)a4 + 80) <= 1u;
    HIWORD(v41[16]) = *((_WORD *)a4 + 41);
    if ( v16 )
    {
      LOWORD(v41[17]) = 42;
      v17 = 4;
      LOBYTE(v41[16]) = 2;
    }
    else
    {
      v17 = 6;
      LOWORD(v41[17]) = *((_WORD *)a4 + 42);
      HIWORD(v41[17]) = 42;
      LOBYTE(v41[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v11, v9, (int)v41, a5);
      Blink_high = HIDWORD(v34[8].SystemResourcesList.Blink);
      OwnerTable = v34[8].OwnerTable;
      if ( v17 >> 1 )
      {
        v20 = (_WORD *)&v41[16] + 1;
        v21 = v17 >> 1;
        do
        {
          v22 = (unsigned __int16)*v20;
          if ( (unsigned int)v22 < Blink_high )
            *v20 = *((_WORD *)&OwnerTable->OwnerThread + v22);
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      if ( (unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 0, 0LL) )
        break;
LABEL_67:
      if ( HIWORD(v41[16]) == 42 && v17 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v11, a5);
      HIWORD(v41[16]) = 42;
      v17 = 2;
      LOBYTE(v41[16]) = 1;
    }
    while ( 1 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v23 == *(_DWORD *)a4 && (v14 & *(_BYTE *)(v23 + 81)) != 0 )
        return (char *)(v23 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 1, 0LL) )
        goto LABEL_67;
    }
  }
  while ( *(_DWORD *)v15 != *(_DWORD *)a4 || (v14 & *(_BYTE *)(v15 + 81)) == 0 )
  {
    v15 += *(unsigned __int16 *)(v15 + 8);
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v15 + 16);
}
