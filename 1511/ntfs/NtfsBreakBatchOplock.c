/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00E22F0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00DF400 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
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
  unsigned __int32 v7; // esi
  int v12; // edi
  __int64 v13; // rbx
  __int64 Scb; // rax
  bool v15; // zf
  __int64 v16; // rdx
  _QWORD *v18; // r12
  _QWORD *v19; // rcx
  _QWORD *v20; // r12
  int v21; // eax
  __int64 v22; // r12
  _QWORD *NextChildScb; // rax
  ULONG v24; // ebx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  char v31; // [rsp+80h] [rbp+18h] BYREF

  v7 = 0;
  v31 = 1;
  v24 = (*(_DWORD *)(a3 + 16) & 0x100) != 0;
  v12 = (int)a5;
  if ( *a5 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v18 = 0LL;
      v19 = (_QWORD *)(a4 + 56);
      while ( 1 )
      {
        v20 = (_QWORD *)(v18 ? v18[19] : *v19);
        if ( v20 == v19 )
          break;
        v18 = v20 - 19;
        if ( !v18 )
          break;
        v21 = *((_DWORD *)v18 + 60);
        if ( (v21 == 128 && !*((_WORD *)v18 + 124) || v21 == 160 && (unsigned __int16)(*(_WORD *)v18 - 1795) <= 1u)
          && *((_DWORD *)v18 + 56) )
        {
          if ( *((_DWORD *)v18 + 60) == 128 )
          {
            if ( FsRtlCurrentBatchOplock((POPLOCK)v18 + 11) )
            {
              *((_QWORD *)Irp + 7) = 9LL;
              v7 = FsRtlCheckOplock((POPLOCK)v18 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
              if ( v7 == 259 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 871, 673073);
                return 871LL;
              }
            }
          }
          if ( !FsRtlCurrentOplockH((POPLOCK)v18 + 11) )
            break;
          v7 = FsRtlOplockBreakH((POPLOCK)v18 + 11, Irp, v24, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v7 != 259 )
            break;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 871LL;
          NtfsStatusTraceAndDebugInternal(0LL, 871, 673096);
          return 871LL;
        }
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 )
  {
    v22 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a4, v22, 1);
      v22 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
      {
        if ( *((_WORD *)NextChildScb + 124) )
        {
          v30 = *((_DWORD *)NextChildScb + 53);
          if ( v30 )
          {
            if ( v30 != *(_DWORD *)(v22 + 236) )
            {
              if ( FsRtlCurrentBatchOplock((POPLOCK)(v22 + 88)) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v7 = FsRtlCheckOplock((POPLOCK)(v22 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v7 == 259 )
                {
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    return 871LL;
                  NtfsStatusTraceAndDebugInternal(0LL, 871, 673146);
                  return 871LL;
                }
                *((_QWORD *)Irp + 7) = 0LL;
              }
              if ( FsRtlCurrentOplockH((POPLOCK)(v22 + 88)) )
              {
                v7 = FsRtlOplockBreakH((POPLOCK)(v22 + 88), Irp, v24, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v7 == 259 )
                {
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    return 871LL;
                  NtfsStatusTraceAndDebugInternal(0LL, 871, 673171);
                  return 871LL;
                }
              }
            }
          }
        }
      }
    }
  }
  v13 = (__int64)a7;
  if ( !*a7 )
  {
    Scb = NtfsCreateScb((_DWORD)Context, a4, a6, v12, 0, 0LL, (__int64)&v31);
    v15 = v31 == 0;
    *(_QWORD *)v13 = Scb;
    if ( v15 )
      goto LABEL_9;
  }
  v16 = *(_QWORD *)v13;
  if ( **(_WORD **)v13 != 1797 )
    goto LABEL_9;
  if ( (*((_DWORD *)Context + 2) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v16 + 192) == *(_DWORD *)(v16 + 188)
    && *(_QWORD *)(*(_QWORD *)(v16 + 272) + 16LL) )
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 673213);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 673213LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v16 + 88)) )
    goto LABEL_9;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v13 + 192LL) > 1u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741598, 673226);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 673226LL);
  }
  *((_QWORD *)Irp + 7) = 9LL;
  v7 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v13 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v7 != 259 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
LABEL_9:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v7 )
        NtfsStatusTraceAndDebugInternal(0LL, v7, 673260);
    }
    return v7;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 871LL;
  NtfsStatusTraceAndDebugInternal(0LL, 871, 673244);
  return 871LL;
}
