/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00BD820
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x1C00BBCA0 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C00BBF50 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C00BDB30 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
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
  unsigned int v10; // esi
  int v12; // ebp
  __int64 v14; // r12
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // rdx
  int v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // r12d
  __int64 v24; // [rsp+80h] [rbp-48h]

  v9 = a9;
  v10 = 0;
  v12 = a7;
  LODWORD(a9) = 0;
  v24 = *(_QWORD *)(v9 + 112);
  if ( *(_QWORD *)(v9 + 152) && !*(_QWORD *)(v9 + 184) )
  {
    v16 = NtfsCheckExistingFile(Context, a7, 0);
    v10 = v16;
    goto LABEL_14;
  }
  v14 = v9 + 120;
  v15 = NtfsBreakBatchOplock(Context, Irp, *(_QWORD *)(v9 + 176), *(_QWORD *)(v9 + 112), a5, a6, (_QWORD *)(v9 + 120));
  v16 = v15;
  if ( v15 <= 0 || v15 == 264 )
    v10 = v15;
  if ( v15 >= 0 && v15 != 259 && v15 != 871 )
  {
    v17 = NtfsCheckExistingFile(Context, a7, 0);
    v16 = v17;
    if ( v17 >= 0 && v17 != 871 )
    {
      v18 = NtfsOpenAttributeCheck(Context, Irp, *(_QWORD *)(v9 + 176), (__int64 *)(v9 + 120), a8, &a9);
      v16 = v18;
      if ( v18 != -1073741757 )
      {
        if ( v18 >= 0 )
        {
          if ( !v10 )
          {
            if ( !v18 || v18 == 264 )
              v10 = v18;
            else
              v10 = 0;
          }
          goto LABEL_14;
        }
LABEL_31:
        v10 = v16;
        goto LABEL_14;
      }
      v20 = *(_QWORD *)v14;
      v21 = *(_DWORD *)(*(_QWORD *)v14 + 240LL);
      if ( (v21 != 128 || *(_WORD *)v20 != 1797)
        && (v21 != 160
         || *(_WORD *)(v20 + 248) != 8
         || **(_QWORD **)(v20 + 256) != *(_QWORD *)L"$I30"
         || (unsigned __int16)(*(_WORD *)v20 - 1795) > 1u)
        || (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 16LL) & 0x100) != 0 )
      {
        goto LABEL_31;
      }
      v22 = FsRtlOplockBreakH((POPLOCK)(v20 + 88), Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      v23 = v22;
      if ( v22 == 259 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 667462LL);
        v16 = 871;
      }
      else if ( v22 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v22, 667466LL);
        v16 = v23;
      }
    }
  }
LABEL_14:
  if ( v16 <= -1 || (unsigned int)(v16 - 259) <= 1 || v16 == 871 )
    return (unsigned int)v16;
  if ( (*(_DWORD *)(v9 + 160) & 0x40) != 0 )
    v12 = a7 | 8;
  result = NtfsOpenAttribute(
             (_DWORD)Context,
             v24,
             a4,
             (__int64)a5,
             a6,
             a9,
             (unsigned int)(a8 != 0) + 2,
             0,
             v12,
             *(_QWORD *)(v9 + 152),
             v9 + 120,
             v9,
             v9 + 128);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)Irp + 7) = 1LL;
    return v10;
  }
  return result;
}
