/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00CA2B0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x1C00C8140 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C00C8530 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        PIRP Irp,
        __int64 a3,
        __int16 a4,
        _WORD *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  int v10; // esi
  __int16 v11; // r12
  __int16 **v15; // r12
  int v16; // r13d
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // r9d
  __int16 *v23; // rdx
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // r12d
  __int64 v27; // [rsp+80h] [rbp-38h]

  v9 = a9;
  v10 = 0;
  v11 = a4;
  LODWORD(a9) = 0;
  v27 = *(_QWORD *)(v9 + 112);
  if ( *(_QWORD *)(v9 + 152) && !*(_QWORD *)(v9 + 200) )
  {
    v16 = a6;
    v18 = NtfsCheckExistingFile(Context, a7, 0);
    v10 = v18;
    goto LABEL_15;
  }
  v15 = (__int16 **)(v9 + 120);
  v16 = a6;
  v17 = NtfsBreakBatchOplock(
          Context,
          Irp,
          *(_QWORD *)(v9 + 192),
          *(_QWORD *)(v9 + 112),
          a3,
          a5,
          a6,
          (_QWORD *)(v9 + 120));
  v18 = v17;
  if ( v17 <= 0 || v17 == 264 )
    v10 = v17;
  if ( v17 >= 0 )
  {
    if ( v17 == 259 || v17 == 871 )
      goto LABEL_14;
    v19 = NtfsCheckExistingFile(Context, a7, 0);
    v18 = v19;
    if ( v19 < 0 )
      return (unsigned int)v18;
    if ( v19 == 871 )
      goto LABEL_14;
    v20 = NtfsOpenAttributeCheck(Context, Irp, *(_QWORD *)(v9 + 192), *v15, *(_DWORD *)(v9 + 172), a3, a8, &a9);
    v18 = v20;
    if ( v20 != -1073741757 )
    {
      if ( v20 >= 0 )
      {
        if ( v10 )
        {
LABEL_14:
          v11 = a4;
LABEL_15:
          if ( v18 > -1 && (unsigned int)(v18 - 259) > 1 && v18 != 871 )
          {
            v21 = a7 | 8;
            if ( (*(_DWORD *)(v9 + 172) & 0x40) == 0 )
              v21 = a7;
            v18 = NtfsOpenAttribute(
                    (_DWORD)Context,
                    *(_QWORD *)(v9 + 192),
                    (int)v9 + 120,
                    a3,
                    v27,
                    v11,
                    (__int64)a5,
                    v16,
                    a9,
                    (unsigned int)(a8 != 0) + 2,
                    0,
                    v21,
                    *(_QWORD *)(v9 + 152),
                    v9 + 120,
                    v9,
                    v9 + 128);
            if ( v18 >= 0 )
            {
              v18 = v10;
              *((_QWORD *)Irp + 7) = 1LL;
            }
          }
          return (unsigned int)v18;
        }
        if ( v20 && v20 != 264 )
        {
          v10 = 0;
          goto LABEL_14;
        }
      }
LABEL_13:
      v10 = v18;
      goto LABEL_14;
    }
    v23 = *v15;
    v24 = *((_DWORD *)*v15 + 60);
    if ( v24 == 128 )
    {
      if ( *v23 != 1797 )
        goto LABEL_13;
    }
    else if ( v24 != 160
           || v23[124] != 8
           || **((_QWORD **)v23 + 32) != *(_QWORD *)L"$I30"
           || (unsigned __int16)(*v23 - 1795) > 1u )
    {
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 192) + 16LL) & 0x100) != 0 )
      goto LABEL_13;
    v25 = FsRtlOplockBreakH((POPLOCK)v23 + 11, Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v26 = v25;
    if ( v25 != 259 )
    {
      if ( v25 >= 0 )
        return (unsigned int)v18;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v25, 668153LL);
      v18 = v26;
      goto LABEL_14;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 668149LL);
    return 871;
  }
  return (unsigned int)v18;
}
