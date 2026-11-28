/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00DF400
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x1C00DE6F0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00DF710 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C00E22F0 (NtfsBreakBatchOplock.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        PIRP Irp,
        int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  unsigned int v10; // esi
  int v12; // ebp
  int v13; // r12d
  __int64 v15; // r12
  int v16; // eax
  int v17; // r8d
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  __int64 result; // rax
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // r12d
  __int64 v26; // [rsp+80h] [rbp-48h]

  v9 = a9;
  v10 = 0;
  v12 = a7;
  v13 = a3;
  LODWORD(a9) = 0;
  v26 = *(_QWORD *)(v9 + 112);
  if ( *(_QWORD *)(v9 + 152) && !*(_QWORD *)(v9 + 184) )
  {
    v18 = NtfsCheckExistingFile(Context, a7, 0);
    v10 = v18;
    goto LABEL_15;
  }
  v15 = v9 + 120;
  v16 = NtfsBreakBatchOplock(Context, Irp, a5, a6, v9 + 120);
  v18 = v16;
  if ( v16 <= 0 || v16 == 264 )
    v10 = v16;
  if ( v16 >= 0 && v16 != 259 && v16 != 871 )
  {
    v19 = NtfsCheckExistingFile(Context, a7, 0);
    v18 = v19;
    if ( v19 >= 0 && v19 != 871 )
    {
      v20 = NtfsOpenAttributeCheck(Context, Irp, *(_QWORD *)(v9 + 176), (__int64 *)(v9 + 120), a8, &a9);
      v18 = v20;
      if ( v20 == -1073741757 )
      {
        v22 = *(_QWORD *)v15;
        v23 = *(_DWORD *)(*(_QWORD *)v15 + 240LL);
        if ( (v23 == 128 && *(_WORD *)v22 == 1797
           || v23 == 160
           && *(_WORD *)(v22 + 248) == 8
           && **(_QWORD **)(v22 + 256) == *(_QWORD *)L"$I30"
           && (unsigned __int16)(*(_WORD *)v22 - 1795) <= 1u)
          && (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 16LL) & 0x100) == 0 )
        {
          v24 = FsRtlOplockBreakH((POPLOCK)(v22 + 88), Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v25 = v24;
          if ( v24 == 259 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871, 667211);
            v18 = 871;
          }
          else if ( v24 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v24, 667215);
            v18 = v25;
          }
          goto LABEL_14;
        }
      }
      else if ( v20 >= 0 )
      {
        if ( !v10 )
        {
          if ( !v20 || v20 == 264 )
            v10 = v20;
          else
            v10 = 0;
        }
        goto LABEL_14;
      }
      v10 = v18;
    }
  }
LABEL_14:
  v13 = a3;
LABEL_15:
  if ( v18 <= -1 || (unsigned int)(v18 - 259) <= 1 || v18 == 871 )
    return (unsigned int)v18;
  if ( (*(_DWORD *)(v9 + 160) & 0x40) != 0 )
    v12 = a7 | 8;
  result = NtfsOpenAttribute(
             (_DWORD)Context,
             *(_QWORD *)(v9 + 176),
             v17,
             v13,
             v26,
             a4,
             a5,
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
