/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00CA5D0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00CA2B0 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsCheckShareAccess @ 0x1C00A9AFC (NtfsCheckShareAccess.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00CBA80 (TxfCheckForLockConflict.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, int a6)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rsi
  int v13; // r15d
  __int64 v14; // r9
  int v15; // ecx
  char v16; // r15
  __int64 v17; // r8
  _QWORD *v18; // rcx
  int v19; // r9d
  __int64 result; // rax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned __int32 v26; // eax
  int v27; // edx
  int v28; // eax
  int v29; // eax
  NTSTATUS v30; // eax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  NTSTATUS v37; // [rsp+54h] [rbp-44h]
  __int64 v38; // [rsp+58h] [rbp-40h]
  unsigned __int32 v39; // [rsp+A8h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a2 + 112);
  v11 = *(_QWORD *)(v9 + 8);
  v12 = *(_QWORD *)(v11 + 8);
  if ( (*(_DWORD *)(v10 + 160) & 1) != 0
    && (*(_BYTE *)(v9 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 396) & 0x80008) == 0
    && (*(_DWORD *)(v11 + 16) & 6) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674095LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v10 + 160) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v10 + 88) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 674109LL);
    return 3221225761LL;
  }
  v13 = *(_DWORD *)(v11 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v10 + 88) + 232LL) )
    LODWORD(v14) = 0;
  else
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 168LL);
  NtfsAccessCheck(
    Context,
    a2,
    v10,
    v14,
    *(_QWORD *)(Context + 72),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 72) + 184LL) + 8LL) + 16LL),
    0);
  if ( v13
    && ((*(_DWORD *)(v10 + 160) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0 && !a4
     || (*(_DWORD *)(*(_QWORD *)(v10 + 88) + 4LL) & 0x2000000) != 0) )
  {
    *(_DWORD *)(v12 + 20) &= 0xFFFFFFB9;
  }
  v39 = 0;
  v15 = *(_DWORD *)(v12 + 20);
  if ( (v15 & 0x10027) != 0 && (*(_BYTE *)(v9 + 26) & 4) == 0 )
  {
    v16 = a5;
  }
  else
  {
    v16 = a5;
    if ( (v15 & 0x10000) == 0 || (a5 & 2) == 0 )
      goto LABEL_16;
  }
  if ( (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
  {
    v17 = 0LL;
    while ( 2 )
    {
      v18 = (_QWORD *)(v10 + 56);
      do
      {
        if ( v17 )
          v22 = *(_QWORD **)(v17 + 152);
        else
          v22 = (_QWORD *)*v18;
        v17 = (__int64)(v22 - 19);
        if ( v22 == v18 )
          v17 = 0LL;
        v38 = v17;
        if ( !v17 )
          goto LABEL_16;
        v23 = *(_DWORD *)(v17 + 240);
      }
      while ( !v23 || !*(_DWORD *)(v17 + 192) );
      if ( (v23 == 160 || !*(_WORD *)(v17 + 248) && v23 == 128)
        && (*(_DWORD *)(v17 + 224) || a3 && *(_DWORD *)(a3 + 40))
        && (v24 = *(_DWORD *)(v12 + 20), (v24 & 0x10027) != 0)
        && (*(_BYTE *)(v9 + 26) & 4) == 0
        || (v24 = *(_DWORD *)(v12 + 20), (v24 & 0x10000) != 0 && (v16 & 2) != 0)
        && ((v25 = *(_DWORD *)(v17 + 212)) != 0 && v25 != *(_DWORD *)(v17 + 236)
         || a3 && (v28 = *(_DWORD *)(a3 + 36)) != 0 && v28 != *(_DWORD *)(a3 + 44)) )
      {
        v26 = NtfsCheckShareAccess(
                v24,
                *(unsigned __int16 *)(v9 + 26),
                *(_QWORD *)(v9 + 48),
                (*(_DWORD *)(a2 + 172) & 0x40) != 0,
                v17,
                a3,
                0);
        v39 = v26;
        if ( (_BYTE)NtfsStatusDebugFlags && v26 )
          NtfsStatusTraceAndDebugInternal(0LL, v26, 674239LL);
        v17 = v38;
      }
      v27 = v39;
      if ( v39 != -1073741757
        || ((v29 = *(_DWORD *)(v17 + 240), v29 != 128) || *(_WORD *)v17 != 1797)
        && (v29 != 160
         || *(_WORD *)(v17 + 248) != 8
         || **(_QWORD **)(v17 + 256) != *(_QWORD *)L"$I30"
         || (unsigned __int16)(*(_WORD *)v17 - 1795) > 1u)
        || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL) & 0x100) != 0
        || *(_QWORD *)(a2 + 152) && !*(_QWORD *)(a2 + 200) )
      {
LABEL_49:
        if ( !v27 )
        {
          v17 = v38;
          continue;
        }
        return v39;
      }
      break;
    }
    v30 = FsRtlOplockBreakH(
            (POPLOCK)(v17 + 88),
            *(PIRP *)(Context + 72),
            0,
            (PVOID)Context,
            NtfsOplockComplete,
            NtfsOplockPrePostIrp);
    v37 = v30;
    if ( v30 != 259 )
    {
      if ( v30 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 674278LL);
          v30 = v37;
        }
        v27 = v30;
        v39 = v30;
      }
      else
      {
        v27 = -1073741757;
      }
      goto LABEL_49;
    }
    v21 = 871;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v31 = 674274LL;
    goto LABEL_114;
  }
LABEL_16:
  v19 = a6 | *(_DWORD *)(v12 + 20);
  if ( ((*(_DWORD *)(Context + 396) & 6) != 0 || (v19 & 0x10D0116) != 0) && (*(_DWORD *)(a2 + 172) & 0x400000) != 0 )
  {
    v32 = *(_QWORD *)(v10 + 304);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 24);
      if ( v33 )
      {
        v34 = *(_QWORD *)(v33 + 232);
        if ( v34 )
        {
          if ( v34 != *(_QWORD *)(a2 + 200) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
            v35 = *(_QWORD *)(*(_QWORD *)(v10 + 304) + 24LL);
            if ( (*(_DWORD *)(v35 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v35 + 436) < 4u )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v35,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  45);
              v36 = *(unsigned int *)(v35 + 432);
              if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v36 )
                NtfsStatusTraceAndDebugInternal(Context, v36, 674355LL);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 304) + 24LL) + 432LL),
                0,
                0,
                674355LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v35 + 24) + 80LL));
          }
        }
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 674373LL);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 120) )
      v10 = *(_QWORD *)(a2 + 120);
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 200),
               v10,
               v19,
               *(unsigned __int16 *)(v9 + 26),
               a4,
               *(_BYTE *)(v9 + 2) & 4);
    v21 = result;
    if ( (int)result < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v21;
      v31 = 674393LL;
LABEL_114:
      NtfsStatusTraceAndDebugInternal(0LL, v21, v31);
      return v21;
    }
  }
  return result;
}
