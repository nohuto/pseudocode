/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00BDB30
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00BD820 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00BF030 (TxfCheckForLockConflict.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, int a6)
{
  _QWORD *v8; // r12
  char v9; // bl
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r10
  __int64 v13; // r13
  __int64 v14; // r9
  char v15; // r10
  int v16; // ecx
  char v17; // bl
  unsigned __int32 v18; // edx
  _QWORD *v19; // rax
  int v20; // r9d
  __int64 v21; // r8
  __int64 result; // rax
  unsigned int v23; // ebx
  _QWORD *v24; // r12
  int v25; // ecx
  ACCESS_MASK v26; // r10d
  int v27; // eax
  int v28; // eax
  NTSTATUS v29; // eax
  __int64 v30; // r8
  unsigned __int32 v31; // edx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int32 v36; // edx
  NTSTATUS v37; // [rsp+54h] [rbp-34h]
  unsigned __int32 v38; // [rsp+98h] [rbp+10h]

  v8 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 176);
  v11 = *(_QWORD *)(a2 + 112);
  v12 = *(_QWORD *)(v10 + 8);
  v13 = *(_QWORD *)(v12 + 8);
  if ( (*(_DWORD *)(v11 + 160) & 1) != 0
    && !a4
    && (*(_DWORD *)(Context + 396) & 0x80008) == 0
    && (*(_DWORD *)(v12 + 16) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 673310LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v11 + 160) & 1) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v10 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 673324LL);
    return 3221225761LL;
  }
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
    v9 = 1;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 232LL) )
    v14 = 0LL;
  else
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 168LL);
  NtfsAccessCheck(
    Context,
    a2,
    v11,
    v14,
    *(_QWORD *)(Context + 72),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 72) + 184LL) + 8LL) + 16LL),
    0);
  v15 = a4;
  if ( v9 && ((*(_BYTE *)(v11 + 160) & (a4 == 0)) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0) )
    *(_DWORD *)(v13 + 20) &= 0xFFFFFFB9;
  v38 = 0;
  v16 = *(_DWORD *)(v13 + 20);
  if ( (v16 & 0x10027) != 0 && (*(_BYTE *)(v10 + 26) & 4) == 0 )
  {
    v17 = a5;
    goto LABEL_15;
  }
  v17 = a5;
  if ( (v16 & 0x10000) != 0 && (a5 & 2) != 0 )
  {
LABEL_15:
    if ( (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
    {
      v18 = 0;
      while ( 1 )
      {
        v19 = (_QWORD *)(v11 + 56);
        do
        {
          if ( v8 )
            v24 = (_QWORD *)v8[19];
          else
            v24 = (_QWORD *)*v19;
          if ( v24 == v19 || (v8 = v24 - 19) == 0LL )
          {
            v15 = a4;
            goto LABEL_21;
          }
          v25 = *((_DWORD *)v8 + 60);
        }
        while ( !v25 || !*((_DWORD *)v8 + 48) );
        if ( (v25 == 160 || v25 == 128 && !*((_WORD *)v8 + 124))
          && *((_DWORD *)v8 + 56)
          && (v26 = *(_DWORD *)(v13 + 20), (v26 & 0x10027) != 0)
          && (*(_BYTE *)(v10 + 26) & 4) == 0
          || (v26 = *(_DWORD *)(v13 + 20), (v26 & 0x10000) != 0 && (v17 & 2) != 0)
          && (v27 = *((_DWORD *)v8 + 53)) != 0
          && v27 != *((_DWORD *)v8 + 59) )
        {
          v38 = IoCheckShareAccess(
                  v26,
                  *(unsigned __int16 *)(*(_QWORD *)(a2 + 176) + 26LL),
                  *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 176) + 48LL),
                  (PSHARE_ACCESS)((char *)v8 + 212),
                  0);
          v18 = v38;
          if ( NtfsStatusDebugFlags )
          {
            if ( v38 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v38, 673435LL);
              v18 = v38;
            }
          }
        }
        if ( v18 == -1073741757 )
        {
          if ( (v28 = *((_DWORD *)v8 + 60), v28 == 128) && *(_WORD *)v8 == 1797
            || v28 == 160
            && *((_WORD *)v8 + 124) == 8
            && *(_QWORD *)v8[32] == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) == 0
              && (!*(_QWORD *)(a2 + 152) || *(_QWORD *)(a2 + 184)) )
            {
              v29 = FsRtlOplockBreakH(
                      (POPLOCK)v8 + 11,
                      *(PIRP *)(Context + 72),
                      0,
                      (PVOID)Context,
                      NtfsOplockComplete,
                      NtfsOplockPrePostIrp);
              v37 = v29;
              if ( v29 == 259 )
              {
                v23 = 871;
                if ( NtfsStatusDebugFlags )
                {
                  v30 = 673470LL;
                  v31 = 871;
                  goto LABEL_106;
                }
                return v23;
              }
              if ( v29 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v29, 673474LL);
                  v29 = v37;
                }
                v18 = v29;
                v38 = v29;
              }
              else
              {
                v18 = v38;
              }
            }
          }
        }
        if ( v18 )
          return v38;
      }
    }
  }
LABEL_21:
  v20 = a6 | *(_DWORD *)(v13 + 20);
  if ( ((*(_DWORD *)(Context + 396) & 6) != 0 || (v20 & 0x10D0116) != 0) && (*(_DWORD *)(a2 + 160) & 0x400000) != 0 )
  {
    v32 = *(_QWORD *)(v11 + 296);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 24);
      if ( v33 )
      {
        v34 = *(_QWORD *)(v33 + 232);
        if ( v34 )
        {
          if ( v34 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
            v35 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 24LL);
            if ( (*(_DWORD *)(v35 + 16) & 0x80000) != 0 )
            {
              if ( (*(_DWORD *)(v35 + 436) & 0xFFFFFFFC) == 0 )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v35,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  9);
              v36 = *(_DWORD *)(v35 + 432);
              if ( NtfsStatusDebugFlags && v36 )
                NtfsStatusTraceAndDebugInternal(Context, v36, 673551LL);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 296) + 24LL) + 432LL),
                0,
                0,
                673551LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v35 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 673569LL);
    return 3222863873LL;
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 120);
    if ( !v21 )
      LODWORD(v21) = v11;
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 184),
               v21,
               v20,
               *(unsigned __int16 *)(v10 + 26),
               v15,
               *(_BYTE *)(v10 + 2) & 4);
    v23 = result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v30 = 673589LL;
        v31 = result;
LABEL_106:
        NtfsStatusTraceAndDebugInternal(0LL, v31, v30);
      }
      return v23;
    }
  }
  return result;
}
