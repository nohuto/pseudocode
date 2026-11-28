/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00C4080
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00F4690 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        _QWORD *a7)
{
  int v7; // esi
  _IRP *v8; // r13
  ULONG v9; // ebx
  unsigned __int32 v13; // edi
  __int64 v14; // rbx
  __int64 Scb; // rax
  bool v16; // zf
  __int64 v17; // rdx
  _QWORD *v19; // r12
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  int v22; // eax
  __int64 v23; // r13
  _QWORD *NextChildScb; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  char v32; // [rsp+90h] [rbp+18h] BYREF

  v7 = (int)a5;
  v8 = Irp;
  v9 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  v32 = 1;
  v13 = 0;
  if ( *a5 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v19 = 0LL;
      v20 = (_QWORD *)(a4 + 56);
      do
      {
        if ( v19 )
          v21 = (_QWORD *)v19[19];
        else
          v21 = (_QWORD *)*v20;
        v19 = v21 - 19;
        if ( v21 == v20 )
          v19 = 0LL;
        if ( !v19 )
          goto LABEL_3;
        v22 = *((_DWORD *)v19 + 60);
      }
      while ( (v22 != 128 || *((_WORD *)v19 + 124)) && (v22 != 160 || (unsigned __int16)(*(_WORD *)v19 - 1795) > 1u)
           || !*((_DWORD *)v19 + 56) );
      if ( *((_DWORD *)v19 + 60) == 128 )
      {
        if ( FsRtlCurrentBatchOplock((POPLOCK)v19 + 11) )
        {
          *((_QWORD *)Irp + 7) = 9LL;
          v13 = FsRtlCheckOplock((POPLOCK)v19 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v13 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 673854LL);
            return 871LL;
          }
        }
        v8 = Irp;
      }
      if ( FsRtlCurrentOplockH((POPLOCK)v19 + 11) )
      {
        v13 = FsRtlOplockBreakH((POPLOCK)v19 + 11, v8, v9, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v13 == 259 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 673877LL);
            return 871LL;
          }
          return 871LL;
        }
      }
    }
LABEL_3:
    v14 = (__int64)a7;
    if ( !*a7 )
    {
      Scb = NtfsCreateScb((_DWORD)Context, a4, a6, v7, 0, 0LL, (__int64)&v32);
      v16 = v32 == 0;
      *(_QWORD *)v14 = Scb;
      if ( v16 )
        goto LABEL_9;
    }
    v17 = *(_QWORD *)v14;
    if ( **(_WORD **)v14 != 1797 )
      goto LABEL_9;
    if ( (*((_DWORD *)Context + 2) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
      && *(_DWORD *)(v17 + 192) == *(_DWORD *)(v17 + 188)
      && *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
    {
      *((_DWORD *)Context + 1) |= 0x800u;
      v25 = *(_QWORD **)(*((_QWORD *)Context + 21) + 72LL);
      if ( v25 )
      {
        *v25 = Context;
        v26 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
        *(_OWORD *)(v26 - 72) = *(_OWORD *)v26;
        *(_OWORD *)(v26 - 56) = *(_OWORD *)(v26 + 16);
        *(_OWORD *)(v26 - 40) = *(_OWORD *)(v26 + 32);
        *(_QWORD *)(v26 - 24) = *(_QWORD *)(v26 + 48);
        *(_BYTE *)(v26 - 69) = 0;
        v27 = *(_QWORD *)(*((_QWORD *)Context + 21) + 72LL);
        v28 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
        *(_QWORD *)(v28 - 16) = NtfsCreateCompletionRoutine;
        *(_QWORD *)(v28 - 8) = v27;
        *(_BYTE *)(v28 - 69) = -32;
        v29 = *((_QWORD *)Context + 9);
        --*(_BYTE *)(v29 + 67);
        *(_QWORD *)(v29 + 184) -= 72LL;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 673994LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 673994LL);
    }
    if ( !FsRtlCurrentBatchOplock((POPLOCK)(v17 + 88)) )
      goto LABEL_9;
    if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v14 + 192LL) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 674007LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 674007LL);
    }
    *((_QWORD *)v8 + 7) = 9LL;
    v13 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v14 + 88LL), v8, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    if ( v13 != 259 )
    {
      *((_QWORD *)v8 + 7) = 0LL;
LABEL_9:
      if ( NtfsStatusDebugFlags )
      {
        if ( v13 )
          NtfsStatusTraceAndDebugInternal(0LL, v13, 674041LL);
      }
      return v13;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 674025LL);
      return 871LL;
    }
    return 871LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 )
    goto LABEL_3;
  v23 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a4, v23, 1);
      v23 = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        v8 = Irp;
        goto LABEL_3;
      }
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
      {
        if ( *((_WORD *)NextChildScb + 124) )
        {
          v30 = *((_DWORD *)NextChildScb + 53);
          if ( v30 )
          {
            if ( v30 != *(_DWORD *)(v23 + 236) )
              break;
          }
        }
      }
    }
    if ( !FsRtlCurrentBatchOplock((POPLOCK)(v23 + 88)) )
      goto LABEL_59;
    *((_QWORD *)Irp + 7) = 9LL;
    v13 = FsRtlCheckOplock((POPLOCK)(v23 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    if ( v13 == 259 )
      break;
    *((_QWORD *)Irp + 7) = 0LL;
LABEL_59:
    if ( FsRtlCurrentOplockH((POPLOCK)(v23 + 88)) )
    {
      v13 = FsRtlOplockBreakH((POPLOCK)(v23 + 88), Irp, v9, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v13 == 259 )
      {
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 673952LL);
        return 871LL;
      }
    }
  }
  if ( !NtfsStatusDebugFlags )
    return 871LL;
  NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 673927LL);
  return 871LL;
}
