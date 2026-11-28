/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00B9CD0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // r14
  __int64 v10; // rbp
  __int64 v11; // rax
  _QWORD *v12; // rbx
  unsigned __int8 v13; // r12
  __int64 v14; // rax
  bool v15; // cc
  unsigned __int16 v16; // si
  unsigned int v17; // r9d
  __int64 v18; // r10
  _WORD *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int v24; // r9d
  struct _ERESOURCE *v25; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  char *v29; // rbx
  char *v30; // rdx
  __int64 v31; // rbp
  BOOLEAN v32; // r14
  int v33; // [rsp+20h] [rbp-108h]
  __int64 v34; // [rsp+40h] [rbp-E8h] BYREF
  PVOID v35; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-D8h]
  __int64 v37; // [rsp+58h] [rbp-D0h]
  __int64 v38; // [rsp+60h] [rbp-C8h]
  _BYTE *v39; // [rsp+68h] [rbp-C0h]
  __int64 Buffer; // [rsp+70h] [rbp-B8h] BYREF
  int v41[20]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = a3[22];
  v10 = a1;
  v38 = a2;
  *a7 = 0;
  v36 = a1;
  v39 = a7;
  v37 = v8;
  if ( a4 == *(__int64 **)(a2 + 168) && (*((_WORD *)a4 + 6) & 0x4000) != 0 )
    return (char *)a4 + *((unsigned __int16 *)a4 + 4);
  v11 = *(_QWORD *)(a2 + 136);
  v12 = *(_QWORD **)(v11 + 104);
  v13 = ~*((_BYTE *)a4 + 81) & 3;
  if ( !*v12
    && v12 != *(_QWORD **)(v11 + 96)
    && !(unsigned __int8)ReadIndexBuffer(a1, (__int64)a3, v11, *(PVOID **)(v11 + 104))
    || (v14 = v12[2] + *(unsigned int *)v12[2], (*(_BYTE *)(v14 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( a3[3] <= 0x10000 )
      goto LABEL_8;
    NtfsReadMftRecord(v10, v8, (int)a4, 0, v33, 0, (PVOID *)(a5 + 16), &v35);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v25 = (struct _ERESOURCE *)(v8 + 624);
      Buffer = *a4;
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 624), 1u);
      *(_WORD *)(a5 + 330) |= 1u;
      v26 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 1408), &Buffer);
      if ( v26 )
      {
        v31 = v26[1];
        v32 = NtfsAcquireResourceShared(v27, v31, 0);
        if ( v32 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v31 + 28));
          *(_QWORD *)(a5 + 352) = v31;
        }
        ExReleaseResourceLite(v25);
        *(_WORD *)(a5 + 330) &= ~1u;
        if ( !v32 )
        {
          if ( !a6 )
          {
            *(_QWORD *)(v38 + 176) = *a4;
            *v39 = 1;
            return 0LL;
          }
          v10 = v36;
          v8 = v37;
          goto LABEL_54;
        }
        v10 = v36;
        v8 = v37;
      }
    }
    v28 = (int)v35;
    if ( (*((_BYTE *)v35 + 22) & 1) == 0 || *((_QWORD *)v35 + 4) || *((_WORD *)v35 + 8) != *((_WORD *)a4 + 3) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v8 + 624));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v10, v28, 1314234, v24, (__int64)a3, *((_WORD *)a4 + 5), a4 + 2);
      NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140DBALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1314234LL);
      NtfsRaiseStatusInternal(v10, -1073741566, a3[21] + 8, a3[21], 1314234LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v10, 0, (__int64)&v34) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v8 + 624));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v10, 1, (__int64)&v34);
    }
    v29 = (char *)v35 + *((unsigned __int16 *)v35 + 10);
    v30 = (char *)v35 + *((unsigned int *)v35 + 6);
    if ( v29 < v30 )
    {
      while ( *(_DWORD *)v29 <= 0x30u )
      {
        if ( *(_DWORD *)v29 == 48 && (v13 & (unsigned __int8)v29[*((unsigned __int16 *)v29 + 10) + 65]) != 0 )
        {
          if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v8 + 624));
            *(_WORD *)(a5 + 330) &= ~1u;
          }
          return &v29[*((unsigned __int16 *)v29 + 10)];
        }
        v29 += *((unsigned int *)v29 + 1);
        if ( v29 >= v30 )
          break;
      }
    }
LABEL_54:
    if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 624));
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    NtfsReinitializeIndexContext(v10, a5);
LABEL_8:
    memset(v41, 0, 0x48uLL);
    v15 = *((_BYTE *)a4 + 80) <= 1u;
    HIWORD(v41[16]) = *((_WORD *)a4 + 41);
    if ( v15 )
    {
      LOWORD(v41[17]) = 42;
      v16 = 4;
      LOBYTE(v41[16]) = 2;
    }
    else
    {
      v16 = 6;
      LOWORD(v41[17]) = *((_WORD *)a4 + 42);
      HIWORD(v41[17]) = 42;
      LOBYTE(v41[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v10, (int)a3, (int)v41, a5);
      v17 = *(_DWORD *)(v8 + 844);
      v18 = *(_QWORD *)(v8 + 848);
      v19 = (_WORD *)&v41[16] + 1;
      v20 = v16 >> 1;
      do
      {
        v21 = (unsigned __int16)*v19;
        if ( (unsigned int)v21 < v17 )
          *v19 = *(_WORD *)(v18 + 2 * v21);
        ++v19;
        --v20;
      }
      while ( v20 );
      if ( (unsigned __int8)FindNextIndexEntry(v10, (__int64)a3, 1, a5, 0, 0LL) )
        break;
LABEL_63:
      if ( HIWORD(v41[16]) == 42 && v16 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v10, a5);
      HIWORD(v41[16]) = 42;
      v16 = 2;
      LOBYTE(v41[16]) = 1;
    }
    while ( 1 )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v22 == *(_DWORD *)a4 && (v13 & *(_BYTE *)(v22 + 81)) != 0 )
        return (char *)(v22 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v10, (__int64)a3, 1, a5, 1, 0LL) )
        goto LABEL_63;
    }
  }
  while ( *(_DWORD *)v14 != *(_DWORD *)a4 || (v13 & *(_BYTE *)(v14 + 81)) == 0 )
  {
    v14 += *(unsigned __int16 *)(v14 + 8);
    if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v14 + 16);
}
