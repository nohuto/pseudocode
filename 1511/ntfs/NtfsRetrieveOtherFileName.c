/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00CDAC0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00D11B0 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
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
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v11; // rsi
  LARGE_INTEGER *v12; // rax
  _QWORD *QuadPart; // rbx
  unsigned __int8 v14; // r14
  __int64 v15; // rax
  bool v16; // cc
  unsigned __int16 v17; // di
  __int64 v18; // r13
  unsigned int v19; // r9d
  __int64 v20; // r10
  _WORD *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  int v26; // r9d
  struct _FAST_MUTEX *v27; // rbx
  _QWORD *v28; // rax
  int v29; // edx
  char *v30; // rdx
  char *v31; // r8
  __int64 v32; // rdi
  __int64 v33; // rcx
  BOOLEAN v34; // bp
  __int64 v35; // rbx
  __int64 v36; // [rsp+40h] [rbp-E8h] BYREF
  PVOID v37; // [rsp+48h] [rbp-E0h] BYREF
  int v38[2]; // [rsp+50h] [rbp-D8h]
  __int64 v39; // [rsp+58h] [rbp-D0h]
  _BYTE *v40; // [rsp+60h] [rbp-C8h]
  __int64 Buffer[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v42[20]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = a3;
  v36 = a3;
  v11 = a1;
  *a7 = 0;
  *(_QWORD *)v38 = a1;
  v40 = a7;
  v39 = v8;
  if ( a4 == (__int64 *)a2[21] && (*((_WORD *)a4 + 6) & 0x4000) != 0 )
    return (char *)a4 + *((unsigned __int16 *)a4 + 4);
  v12 = (LARGE_INTEGER *)a2[17];
  QuadPart = (_QWORD *)v12[13].QuadPart;
  v14 = ~*((_BYTE *)a4 + 81) & 3;
  if ( !*QuadPart
    && QuadPart != (_QWORD *)v12[12].QuadPart
    && !(unsigned __int8)ReadIndexBuffer(a1, a3, (__int64)v12, v12[13])
    || (v15 = QuadPart[2] + *(unsigned int *)QuadPart[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( *(__int64 *)(v9 + 24) <= 0x10000 )
      goto LABEL_8;
    NtfsReadMftRecord(v11, v8, (int)a4, 0, 0, (PVOID *)(a5 + 16), &v37);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v27 = (struct _FAST_MUTEX *)(v8 + 616);
      Buffer[0] = *a4;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      v28 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 1352), Buffer);
      if ( v28 )
      {
        v32 = v28[1];
        if ( *(_WORD *)v32 == 1794 )
          v33 = v28[1];
        else
          v33 = *(_QWORD *)(v32 + 168);
        v34 = ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v33 + 96) + 64LL), 0);
        if ( v34 )
        {
          ++*(_DWORD *)(v32 + 28);
          *(_QWORD *)(a5 + 352) = v32;
        }
        KeReleaseGuardedMutex(v27);
        if ( !v34 )
        {
          if ( !a6 )
          {
            a2[22] = *a4;
            *v40 = 1;
            return 0LL;
          }
          v9 = v36;
          v11 = *(_QWORD *)v38;
          goto LABEL_58;
        }
        v9 = v36;
        v8 = v39;
      }
      else
      {
        *(_WORD *)(a5 + 330) |= 1u;
      }
    }
    v29 = (int)v37;
    if ( (*((_BYTE *)v37 + 22) & 1) == 0 || *((_QWORD *)v37 + 4) || *((_WORD *)v37 + 8) != *((_WORD *)a4 + 3) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      v35 = *(_QWORD *)v38;
      NtfsAttachCorruption_IndexEntry(v38[0], v29, 1314253, v26, v9, *((_WORD *)a4 + 5), a4 + 2);
      NtfsAttachRepairInfoPriv(v35, 0, 0LL, (_LIST_ENTRY *)0x14A00140DCDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v35, -1073741566, 1314253);
      NtfsRaiseStatusInternal(v35, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1314253LL);
    }
    v11 = *(_QWORD *)v38;
    if ( !(unsigned __int8)NtfsCheckFileRecord(v38[0], 0, (__int64)&v36) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v11, 1, (__int64)&v36);
    }
    v30 = (char *)v37 + *((unsigned __int16 *)v37 + 10);
    v31 = (char *)v37 + *((unsigned int *)v37 + 6);
    if ( v30 < v31 )
    {
      while ( *(_DWORD *)v30 <= 0x30u )
      {
        if ( *(_DWORD *)v30 == 48 && (v14 & (unsigned __int8)v30[*((unsigned __int16 *)v30 + 10) + 65]) != 0 )
          return &v30[*((unsigned __int16 *)v30 + 10)];
        v30 += *((unsigned int *)v30 + 1);
        if ( v30 >= v31 )
          break;
      }
    }
LABEL_58:
    NtfsReinitializeIndexContext(v11, a5);
LABEL_8:
    memset(v42, 0, 0x48uLL);
    v16 = *((_BYTE *)a4 + 80) <= 1u;
    HIWORD(v42[16]) = *((_WORD *)a4 + 41);
    if ( v16 )
    {
      LOWORD(v42[17]) = 42;
      v17 = 4;
      LOBYTE(v42[16]) = 2;
    }
    else
    {
      v17 = 6;
      LOWORD(v42[17]) = *((_WORD *)a4 + 42);
      HIWORD(v42[17]) = 42;
      LOBYTE(v42[16]) = 3;
    }
    v18 = v39;
    while ( 1 )
    {
      FindFirstIndexEntry(v11, v9, (int)v42, a5);
      v19 = *(_DWORD *)(v18 + 788);
      v20 = *(_QWORD *)(v18 + 792);
      if ( v17 >> 1 )
      {
        v21 = (_WORD *)&v42[16] + 1;
        v22 = v17 >> 1;
        do
        {
          v23 = (unsigned __int16)*v21;
          if ( (unsigned int)v23 < v19 )
            *v21 = *(_WORD *)(v20 + 2 * v23);
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      if ( (unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 0, 0LL) )
        break;
LABEL_65:
      if ( HIWORD(v42[16]) == 42 && v17 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v11, a5);
      HIWORD(v42[16]) = 42;
      v17 = 2;
      LOBYTE(v42[16]) = 1;
    }
    while ( 1 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v24 == *(_DWORD *)a4 && (v14 & *(_BYTE *)(v24 + 81)) != 0 )
        return (char *)(v24 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 1, 0LL) )
        goto LABEL_65;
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
