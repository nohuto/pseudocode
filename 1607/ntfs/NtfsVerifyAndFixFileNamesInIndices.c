/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01BBEF4 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsVerifyAndFixFileNamesInIndices(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        int **a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rsi
  unsigned int *v8; // rdi
  __int64 result; // rax
  _QWORD *v10; // r13
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r12
  size_t v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 Scb; // rbx
  char NextIndexEntry; // al
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // al
  int v26; // [rsp+20h] [rbp-248h]
  char v27; // [rsp+40h] [rbp-228h]
  char v28; // [rsp+41h] [rbp-227h]
  char v29; // [rsp+42h] [rbp-226h] BYREF
  char v30; // [rsp+43h] [rbp-225h]
  char v31; // [rsp+44h] [rbp-224h]
  char v32; // [rsp+45h] [rbp-223h]
  __int64 v33; // [rsp+48h] [rbp-220h]
  unsigned __int32 v34; // [rsp+50h] [rbp-218h]
  int v35[2]; // [rsp+58h] [rbp-210h]
  __int64 v36; // [rsp+60h] [rbp-208h] BYREF
  const wchar_t *v37; // [rsp+68h] [rbp-200h]
  LARGE_INTEGER *v38; // [rsp+70h] [rbp-1F8h]
  __int64 v39; // [rsp+78h] [rbp-1F0h]
  unsigned int *v40; // [rsp+80h] [rbp-1E8h]
  int **v41; // [rsp+88h] [rbp-1E0h]
  const wchar_t *v42; // [rsp+90h] [rbp-1D8h]
  __int64 v43[46]; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v44[3]; // [rsp+210h] [rbp-58h] BYREF

  v41 = a4;
  *(_QWORD *)v35 = a2;
  v38 = a1;
  v39 = a5;
  v30 = 0;
  v27 = 0;
  v28 = 0;
  v7 = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  v42 = L"?";
  v8 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v40 = v8;
LABEL_2:
  v37 = 0LL;
  while ( 1 )
  {
    result = *v8;
    if ( (unsigned int)result > 0x30 )
      return result;
    if ( (_DWORD)result == 48 )
    {
      v10 = (_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10));
      v11 = *((unsigned __int8 *)v10 + 64);
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v37 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v37 = L"?";
      }
      if ( v7 )
      {
        Scb = v33;
LABEL_21:
        v31 = 0;
        memset(v43, 0, sizeof(v43));
        v43[12] = (__int64)&v43[14];
        LOWORD(v43[41]) = 3;
        v27 = 1;
        FindFirstIndexEntry(a1, Scb, (__int64)v10, (__int64)v43);
        NextIndexEntry = FindNextIndexEntry((__int64)a1, Scb, (__int64)v10, 0, 0, (__int64)v43, 0, 0LL);
        v20 = (_QWORD *)(*(_QWORD *)v35 + 8LL);
        if ( !NextIndexEntry )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 27294, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
          goto LABEL_38;
        }
        v21 = v43[38];
        v22 = *(_QWORD *)(v43[38] + 24);
        if ( *v20 == *(_QWORD *)v22 )
        {
          if ( *(_QWORD *)(v7 + 8) != *(_QWORD *)(v22 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v7 + 8),
              *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL),
              v13,
              *v20);
            goto LABEL_32;
          }
          if ( *(_BYTE *)(v22 + 81) != *((_BYTE *)v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27296,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v21 + 24) + 81LL),
              v13,
              *(_QWORD *)(v7 + 8),
              *v20);
            goto LABEL_32;
          }
          v30 = 1;
          v32 = 1;
        }
        else
        {
          if ( *(_DWORD *)v20 == (unsigned int)*(_QWORD *)v22 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(v7 + 8),
              v13,
              **(_QWORD **)(v21 + 24),
              *v20);
LABEL_32:
            v23 = v33;
            v24 = *(_QWORD *)(v33 + 512);
            if ( v24 )
              ++*(_DWORD *)(v24 + 224);
            DeleteFromIndex((__int64)a1, v23, v43);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 26065, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
            v25 = 1;
LABEL_37:
            if ( v25 )
            {
LABEL_38:
              if ( (*(_DWORD *)(*(_QWORD *)v35 + 4LL) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, *(__int64 *)v35, 0LL, 0LL);
              NtfsAddIndexEntry((__int64)a1, v33, (__int64)v10, v8[4], (__int64)v20, v43, (__int64)v44);
              NtfsUpdateFileNameInParent(a1, *(__int64 *)v35, v44, v33, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 26101, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
              v30 = 1;
              v32 = 1;
            }
            v8 = (unsigned int *)((char *)v8 + v8[1]);
            v40 = v8;
            goto LABEL_42;
          }
          NtfsRepairRedirect((__int64)a1, v39, (__int64 *)a6, 0);
        }
        v25 = v31;
        goto LABEL_37;
      }
      v15 = NtfsTryOpenFcb((__int64)a1, a1[8].QuadPart, 12, &v36, *v10);
      v34 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v34, 3021805LL);
          NtfsRaiseStatusInternal((__int64)a1, v34, 0, 0, 3021805LL);
        }
        goto LABEL_18;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v16 = *(_QWORD *)v35;
      NtfsRepairLogAddMsg(a6, 27295, L"%I64x%ls%I64x", *v10, v13, *(_QWORD *)(*(_QWORD *)v35 + 8LL));
      if ( !v30 && *(unsigned int *)((char *)v8 + v8[1]) != 48 )
      {
        NtfsRepairRedirect((__int64)a1, v39, (__int64 *)a6, 0);
LABEL_18:
        v7 = v36;
        Scb = (__int64)NtfsCreateScb((__int64)a1, v36, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v33 = Scb;
        NtfsAcquireExclusiveScbEx(a1, Scb, 0);
        v28 = 1;
        goto LABEL_21;
      }
      NtfsRepairDeleteAttribute((__int64)a1, v16, v17, v41, v26, (__int64)v8, v39, a6);
      v7 = v36;
LABEL_42:
      if ( v27 )
      {
        NtfsCleanupIndexContext((__int64)a1, (__int64)v43);
        v27 = 0;
      }
      if ( v7 && (*v8 != 48 || *(_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10)) != *(_QWORD *)(v7 + 8)) )
      {
        v29 = 0;
        if ( v28 )
        {
          NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v33 + 168));
          v28 = 0;
        }
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v7 + 88) + 624LL));
        --*(_DWORD *)(v7 + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v7 + 88) + 624LL));
        NtfsTeardownStructures((__int64)a1, v7, 0LL, 0, &v29);
        if ( !v29 )
          NtfsReleaseFcb((__int64)a1, v7);
        v7 = 0LL;
        v36 = 0LL;
      }
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v8 = (unsigned int *)((char *)v8 + v8[1]);
      v40 = v8;
    }
  }
}
