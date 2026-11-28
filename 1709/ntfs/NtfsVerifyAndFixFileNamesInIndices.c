/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int **a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r14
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
  PSLIST_ENTRY Scb; // rbx
  char NextIndexEntry; // al
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // al
  int v26; // [rsp+20h] [rbp-258h]
  char v27; // [rsp+40h] [rbp-238h]
  char v28; // [rsp+41h] [rbp-237h]
  char v29; // [rsp+42h] [rbp-236h] BYREF
  char v30; // [rsp+43h] [rbp-235h]
  char v31; // [rsp+44h] [rbp-234h]
  __int64 v32; // [rsp+48h] [rbp-230h] BYREF
  int v33[2]; // [rsp+58h] [rbp-220h]
  const wchar_t *v34; // [rsp+60h] [rbp-218h]
  unsigned int v35; // [rsp+68h] [rbp-210h]
  __int64 v36; // [rsp+70h] [rbp-208h]
  __int64 v37; // [rsp+78h] [rbp-200h]
  unsigned int *v38; // [rsp+80h] [rbp-1F8h]
  __int64 v39; // [rsp+88h] [rbp-1F0h]
  int v40; // [rsp+90h] [rbp-1E8h]
  int **v41; // [rsp+98h] [rbp-1E0h]
  const wchar_t *v42; // [rsp+A0h] [rbp-1D8h]
  _QWORD *v43; // [rsp+A8h] [rbp-1D0h]
  __int64 v44[46]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v45[3]; // [rsp+220h] [rbp-58h] BYREF

  v41 = a4;
  v36 = a2;
  v37 = a1;
  v39 = a5;
  v31 = 0;
  v27 = 0;
  v28 = 0;
  v7 = 0LL;
  v32 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v42 = L"?";
  v8 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v38 = v8;
LABEL_2:
  v34 = 0LL;
  while ( 1 )
  {
    result = *v8;
    if ( (unsigned int)result > 0x30 )
      return result;
    if ( (_DWORD)result == 48 )
    {
      v10 = (_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10));
      v43 = v10;
      v11 = *((unsigned __int8 *)v10 + 64);
      v40 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v34 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v34 = L"?";
      }
      if ( v7 )
      {
        Scb = *(PSLIST_ENTRY *)v33;
LABEL_21:
        v30 = 0;
        memset(v44, 0, sizeof(v44));
        v44[12] = (__int64)&v44[14];
        LOWORD(v44[41]) = 3;
        v27 = 1;
        FindFirstIndexEntry((_DWORD *)a1, (__int64)Scb, (__int64)v10, (__int64)v44);
        NextIndexEntry = FindNextIndexEntry(a1, (__int64)Scb, (__int64)v10, 0, 0, (__int64)v44, 0, 0LL);
        v20 = (_QWORD *)(v36 + 8);
        if ( !NextIndexEntry )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 27294, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
          goto LABEL_38;
        }
        v21 = v44[38];
        v22 = *(_QWORD *)(v44[38] + 24);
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
          v31 = 1;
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
            v23 = *(_QWORD *)v33;
            v24 = *(_QWORD *)(*(_QWORD *)v33 + 512LL);
            if ( v24 )
              ++*(_DWORD *)(v24 + 224);
            DeleteFromIndex(a1, v23, v44);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 26065, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
            v25 = 1;
            v30 = 1;
LABEL_37:
            if ( v25 )
            {
LABEL_38:
              if ( (*(_DWORD *)(v36 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v36, 0LL, 0LL);
              NtfsAddIndexEntry(a1, *(__int64 *)v33, (__int64)v10, v8[4], (__int64)v20, v44, (__int64)v45);
              NtfsUpdateFileNameInParent(a1, v36, v45, *(__int64 *)v33, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 26101, L"%I64x%I64x%ls", *v20, *(_QWORD *)(v7 + 8), v13);
              v31 = 1;
            }
            v8 = (unsigned int *)((char *)v8 + v8[1]);
            v38 = v8;
            goto LABEL_42;
          }
          NtfsRepairRedirect(a1, v39, (__int64 *)a6, 0);
        }
        v25 = v30;
        goto LABEL_37;
      }
      v15 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)(a1 + 64), 12, &v32, *v10);
      v35 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v35, 3021827LL);
          NtfsRaiseStatusInternal(a1, v35, 0, 0, 3021827LL);
        }
        goto LABEL_18;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v16 = v36;
      NtfsRepairLogAddMsg(a6, 27295, L"%I64x%ls%I64x", *v10, v13, *(_QWORD *)(v36 + 8));
      if ( !v31 && *(unsigned int *)((char *)v8 + v8[1]) != 48 )
      {
        NtfsRepairRedirect(a1, v39, (__int64 *)a6, 0);
LABEL_18:
        v7 = v32;
        Scb = NtfsCreateScb(a1, v32, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        *(_QWORD *)v33 = Scb;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
        v28 = 1;
        goto LABEL_21;
      }
      NtfsRepairDeleteAttribute((_QWORD *)a1, v16, v17, v41, v26, (__int64)v8, v39, a6);
      v7 = v32;
LABEL_42:
      if ( v27 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v44);
        v27 = 0;
      }
      if ( v7 && (*v8 != 48 || *(_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10)) != *(_QWORD *)(v7 + 8)) )
      {
        v29 = 0;
        if ( v28 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v33 + 168LL));
          v28 = 0;
        }
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL));
        NtfsTeardownStructures(a1, v32, 0LL, 0, &v29);
        if ( !v29 )
          NtfsReleaseFcb(a1, v32);
        v7 = 0LL;
        v32 = 0LL;
        v13 = (wchar_t *)v34;
        v8 = v38;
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
      v38 = v8;
    }
  }
}
