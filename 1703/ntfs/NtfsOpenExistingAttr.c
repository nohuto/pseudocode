/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00F4690
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBreakBatchOplock @ 0x1C00C4080 (NtfsBreakBatchOplock.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F3B50 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00F4990 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        PIRP Irp,
        int a3,
        __int16 a4,
        _WORD *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  int v10; // esi
  __int64 v13; // r13
  __int64 v14; // r15
  int v15; // r12d
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // r15d
  int v21; // r9d
  __int64 v23; // rdx
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // r15d

  v9 = a9;
  v10 = 0;
  LODWORD(a9) = 0;
  v13 = *(_QWORD *)(v9 + 112);
  if ( *(_QWORD *)(v9 + 152) && !*(_QWORD *)(v9 + 200) )
  {
    v15 = a6;
    v20 = a7;
    v17 = NtfsCheckExistingFile(Context, a7, 0);
    v10 = v17;
    goto LABEL_15;
  }
  v14 = v9 + 120;
  v15 = a6;
  v16 = NtfsBreakBatchOplock(Context, Irp, *(_QWORD *)(v9 + 192), *(_QWORD *)(v9 + 112), a5, a6, (_QWORD *)(v9 + 120));
  v17 = v16;
  if ( v16 <= 0 || v16 == 264 )
    v10 = v16;
  if ( v16 >= 0 )
  {
    if ( v16 == 259 || v16 == 871 )
      goto LABEL_14;
    v18 = NtfsCheckExistingFile(Context, a7, 0);
    v17 = v18;
    if ( v18 < 0 )
      return (unsigned int)v17;
    if ( v18 == 871 )
      goto LABEL_14;
    v19 = NtfsOpenAttributeCheck(Context, Irp, *(_QWORD *)(v9 + 192), (__int64 *)(v9 + 120), a8, &a9);
    v17 = v19;
    if ( v19 != -1073741757 )
    {
      if ( v19 >= 0 )
      {
        if ( v10 )
        {
LABEL_14:
          v20 = a7;
LABEL_15:
          if ( v17 > -1 && (unsigned int)(v17 - 259) > 1 && v17 != 871 )
          {
            v21 = v20 | 8;
            if ( (*(_DWORD *)(v9 + 172) & 0x40) == 0 )
              v21 = v20;
            v17 = NtfsOpenAttribute(
                    (_DWORD)Context,
                    *(_QWORD *)(v9 + 192),
                    (int)v9 + 120,
                    a3,
                    v13,
                    a4,
                    (__int64)a5,
                    v15,
                    a9,
                    (unsigned int)(a8 != 0) + 2,
                    0,
                    v21,
                    *(_QWORD *)(v9 + 152),
                    v9 + 120,
                    v9,
                    v9 + 128);
            if ( v17 >= 0 )
            {
              v17 = v10;
              *((_QWORD *)Irp + 7) = 1LL;
            }
          }
          return (unsigned int)v17;
        }
        if ( v19 && v19 != 264 )
        {
          v10 = 0;
          goto LABEL_14;
        }
      }
LABEL_13:
      v10 = v17;
      goto LABEL_14;
    }
    v23 = *(_QWORD *)v14;
    v24 = *(_DWORD *)(*(_QWORD *)v14 + 240LL);
    if ( (v24 != 128 || *(_WORD *)v23 != 1797)
      && (v24 != 160
       || *(_WORD *)(v23 + 248) != 8
       || **(_QWORD **)(v23 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v23 - 1795) > 1u)
      || (*(_DWORD *)(*(_QWORD *)(v9 + 192) + 16LL) & 0x100) != 0 )
    {
      goto LABEL_13;
    }
    v25 = FsRtlOplockBreakH((POPLOCK)(v23 + 88), Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v26 = v25;
    if ( v25 != 259 )
    {
      if ( v25 >= 0 )
        return (unsigned int)v17;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v25, 667711LL);
      v17 = v26;
      goto LABEL_14;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 667707LL);
    return 871;
  }
  return (unsigned int)v17;
}
