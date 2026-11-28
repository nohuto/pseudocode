/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00DF710
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00DF400 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00E0B90 (TxfCheckForLockConflict.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, unsigned int a6)
{
  _QWORD *v8; // rbx
  char v9; // r14
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r12
  __int64 v14; // r9
  unsigned int v15; // edx
  _QWORD *v16; // r14
  _QWORD *v17; // rbx
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // r8
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r12d
  int v26; // r8d
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  NTSTATUS v31; // edx
  __int64 v32; // [rsp+58h] [rbp-40h]

  v8 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 176);
  v11 = *(_QWORD *)(a2 + 112);
  v12 = *(_QWORD *)(v10 + 8);
  v13 = *(_QWORD *)(v12 + 8);
  v32 = v13;
  if ( (*(_DWORD *)(v11 + 160) & 1) != 0
    && !a4
    && (*(_DWORD *)(Context + 396) & 0x80008) == 0
    && (*(_DWORD *)(v12 + 16) & 6) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 672666);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v11 + 160) & 1) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v10 + 16) & 0x1000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 672680);
    return 3221225761LL;
  }
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
    v9 = 1;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 224LL) )
    LODWORD(v14) = 0;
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
  if ( v9 && ((*(_BYTE *)(v11 + 160) & (a4 == 0)) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4LL) & 0x2000000) != 0) )
    *(_DWORD *)(v13 + 20) &= 0xFFFFFFB9;
  v15 = 0;
  v16 = (_QWORD *)(v11 + 56);
  while ( 1 )
  {
    v17 = (_QWORD *)(v8 ? v8[19] : *v16);
    if ( v17 == v16 )
      break;
    v8 = v17 - 19;
    if ( !v8 )
      break;
    v18 = *((_DWORD *)v8 + 60);
    if ( v18 && *((_DWORD *)v8 + 48) )
    {
      if ( (v18 == 160 || v18 == 128 && !*((_WORD *)v8 + 124))
        && *((_DWORD *)v8 + 56)
        && (*(_DWORD *)(v13 + 20) & 0x10027) != 0
        && (*(_BYTE *)(v10 + 26) & 4) == 0
        && (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v26 = 672756;
LABEL_73:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741757, v26);
        }
      }
      else
      {
        if ( (a5 & 2) == 0 )
          goto LABEL_23;
        if ( (*(_DWORD *)(v13 + 20) & 0x10000) == 0 )
          goto LABEL_23;
        v22 = *((_DWORD *)v8 + 53);
        if ( !v22 || v22 == *((_DWORD *)v8 + 59) || (*(_DWORD *)(Context + 396) & 0x80008) != 0 )
          goto LABEL_23;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v26 = 672772;
          goto LABEL_73;
        }
      }
      v15 = -1073741757;
      v23 = *((_DWORD *)v8 + 60);
      if ( (v23 == 128 && *(_WORD *)v8 == 1797
         || v23 == 160
         && *((_WORD *)v8 + 124) == 8
         && *(_QWORD *)v8[32] == *(_QWORD *)L"$I30"
         && (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u)
        && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) == 0
        && (!*(_QWORD *)(a2 + 152) || *(_QWORD *)(a2 + 184)) )
      {
        v24 = FsRtlOplockBreakH(
                (POPLOCK)v8 + 11,
                *(PIRP *)(Context + 72),
                0,
                (PVOID)Context,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp);
        v25 = v24;
        if ( v24 == 259 )
        {
          v15 = 871;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 871, 672807);
            return 871;
          }
          return v15;
        }
        if ( v24 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v24, 672811);
          v15 = v25;
        }
        else
        {
          v15 = -1073741757;
        }
        v13 = v32;
      }
LABEL_23:
      if ( v15 )
        return v15;
    }
  }
  if ( ((*(_DWORD *)(Context + 396) & 6) != 0 || ((a6 | *(_DWORD *)(v13 + 20)) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 160) & 0x400000) != 0 )
  {
    v27 = *(_QWORD *)(v11 + 296);
    if ( v27 )
    {
      v28 = *(_QWORD *)(v27 + 24);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v28 + 232);
        if ( v29 )
        {
          if ( v29 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL), 1u);
            v30 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 24LL);
            if ( (*(_DWORD *)(v30 + 16) & 0x80000) != 0 )
            {
              if ( (*(_DWORD *)(v30 + 436) & 0xFFFFFFFC) == 0 )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v30,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  113);
              v31 = *(_DWORD *)(v30 + 432);
              if ( (_BYTE)NtfsStatusDebugFlags && v31 )
                NtfsStatusTraceAndDebugInternal(Context, v31, 672887);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 296) + 24LL) + 432LL),
                0,
                0,
                672887LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
          }
        }
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 672905);
    return 3222863873LL;
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 120);
    if ( !v20 )
      LODWORD(v20) = v11;
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 184),
               v20,
               a6 | *(_DWORD *)(v13 + 20),
               *(unsigned __int16 *)(v10 + 26),
               a4,
               *(_BYTE *)(v10 + 2) & 4);
    v21 = result;
    if ( (int)result < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, result, 672925);
      return v21;
    }
  }
  return result;
}
