/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00F4990
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F4690 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0049038 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00F6000 (TxfCheckForLockConflict.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, unsigned int a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // r11
  __int64 result; // rax
  int v14; // edi
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned int v17; // esi
  int v18; // ecx
  char v19; // dl
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  int v22; // eax
  ACCESS_MASK v23; // ecx
  int v24; // eax
  NTSTATUS v25; // eax
  int v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int32 v33; // edx
  unsigned int v34; // ebx
  __int64 v35; // [rsp+98h] [rbp+10h]

  v9 = 0LL;
  v10 = *(_QWORD *)(a2 + 192);
  v11 = *(_QWORD *)(a2 + 112);
  v12 = *(_QWORD *)(v10 + 8);
  v35 = *(_QWORD *)(v12 + 8);
  if ( (*(_DWORD *)(v11 + 160) & 1) != 0
    && (*(_BYTE *)(v10 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 396) & 0x80008) == 0
    && (*(_DWORD *)(v12 + 16) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 673426LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v11 + 160) & 1) != 0 && (*(_BYTE *)(v10 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v10 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 673440LL);
    return 3221225761LL;
  }
  v14 = *(_DWORD *)(v12 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 232LL) )
    LODWORD(v15) = 0;
  else
    v15 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 168LL);
  NtfsAccessCheck(
    Context,
    a2,
    v11,
    v15,
    *(_QWORD *)(Context + 72),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 72) + 184LL) + 8LL) + 16LL),
    0);
  if ( v14
    && ((*(_DWORD *)(v11 + 160) & 1) != 0 && (*(_BYTE *)(v10 + 2) & 0x40) == 0 && !a4
     || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0) )
  {
    v16 = v35;
    *(_DWORD *)(v35 + 20) &= 0xFFFFFFB9;
  }
  else
  {
    v16 = v35;
  }
  v17 = 0;
  v18 = *(_DWORD *)(v16 + 20);
  if ( (v18 & 0x10027) != 0 && (*(_BYTE *)(v10 + 26) & 4) == 0 )
  {
    v19 = a5;
    goto LABEL_32;
  }
  v19 = a5;
  if ( (a5 & 2) != 0 && (v18 & 0x10000) != 0 )
  {
LABEL_32:
    if ( (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
    {
      v20 = (_QWORD *)(v11 + 56);
      while ( 1 )
      {
        if ( v9 )
          v21 = (_QWORD *)v9[19];
        else
          v21 = (_QWORD *)*v20;
        v9 = v21 - 19;
        if ( v21 == v20 )
          v9 = 0LL;
        if ( !v9 )
          break;
        v22 = *((_DWORD *)v9 + 60);
        if ( v22 && *((_DWORD *)v9 + 48) )
        {
          if ( (v22 == 160 || v22 == 128 && !*((_WORD *)v9 + 124))
            && *((_DWORD *)v9 + 56)
            && (v23 = *(_DWORD *)(v16 + 20), (v23 & 0x10027) != 0)
            && (*(_BYTE *)(v10 + 26) & 4) == 0
            || (v19 & 2) != 0
            && (v23 = *(_DWORD *)(v16 + 20), (v23 & 0x10000) != 0)
            && (v24 = *((_DWORD *)v9 + 53)) != 0
            && v24 != *((_DWORD *)v9 + 59) )
          {
            v25 = IoCheckShareAccess(
                    v23,
                    *(unsigned __int16 *)(*(_QWORD *)(a2 + 192) + 26LL),
                    *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 192) + 48LL),
                    (PSHARE_ACCESS)((char *)v9 + 212),
                    0);
            v17 = v25;
            if ( NtfsStatusDebugFlags )
            {
              if ( v25 )
                NtfsStatusTraceAndDebugInternal(0LL, v25, 673552LL);
            }
          }
          if ( v17 == -1073741757 )
          {
            if ( (v26 = *((_DWORD *)v9 + 60), v26 == 128) && *(_WORD *)v9 == 1797
              || v26 == 160
              && *((_WORD *)v9 + 124) == 8
              && !memcmp((const void *)v9[32], L"$I30", 8uLL)
              && (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL) & 0x100) == 0
                && (!*(_QWORD *)(a2 + 152) || *(_QWORD *)(a2 + 200)) )
              {
                v27 = FsRtlOplockBreakH(
                        (POPLOCK)v9 + 11,
                        *(PIRP *)(Context + 72),
                        0,
                        (PVOID)Context,
                        NtfsOplockComplete,
                        NtfsOplockPrePostIrp);
                v28 = v27;
                if ( v27 == 259 )
                {
                  v17 = 871;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 673587LL);
                  return v17;
                }
                if ( v27 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v27, 673591LL);
                  v17 = v28;
                }
              }
            }
          }
          if ( v17 )
            return v17;
          v16 = v35;
          v20 = (_QWORD *)(v11 + 56);
        }
        v19 = a5;
      }
    }
  }
  if ( ((*(_DWORD *)(Context + 396) & 6) != 0 || ((a6 | *(_DWORD *)(v16 + 20)) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 172) & 0x400000) != 0 )
  {
    v29 = *(_QWORD *)(v11 + 304);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v29 + 24);
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 232);
        if ( v31 )
        {
          if ( v31 != *(_QWORD *)(a2 + 200) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL), 1u);
            v32 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 24LL);
            if ( (*(_DWORD *)(v32 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v32 + 436) < 4u )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v32,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  126);
              v33 = *(_DWORD *)(v32 + 432);
              if ( NtfsStatusDebugFlags && v33 )
                NtfsStatusTraceAndDebugInternal(Context, v33, 673668LL);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 304) + 24LL) + 432LL),
                0,
                0,
                673668LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 673686LL);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 120) )
      v11 = *(_QWORD *)(a2 + 120);
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 200),
               v11,
               a6 | *(_DWORD *)(v16 + 20),
               *(unsigned __int16 *)(v10 + 26),
               a4,
               *(_BYTE *)(v10 + 2) & 4);
    v34 = result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, result, 673706LL);
      return v34;
    }
  }
  return result;
}
