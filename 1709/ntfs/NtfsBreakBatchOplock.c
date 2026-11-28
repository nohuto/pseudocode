/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00C8530
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00CA2B0 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        int a7,
        _QWORD *a8)
{
  int v8; // esi
  int v10; // r15d
  unsigned __int32 v11; // edi
  _IRP *v12; // r13
  ULONG v14; // ebx
  __int64 v15; // rbx
  __int64 Scb; // rax
  bool v17; // zf
  __int64 v18; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // r12
  _QWORD *v22; // rax
  __int16 v23; // cx
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // r13
  _QWORD *v30; // r12
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  char v36; // [rsp+90h] [rbp+18h] BYREF

  v8 = (int)a6;
  v36 = 1;
  v10 = a4;
  v11 = 0;
  v12 = Irp;
  v14 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) != 0 )
      goto LABEL_3;
    v20 = (_QWORD *)(a4 + 56);
    v21 = 0LL;
    do
    {
      if ( v21 )
        v22 = (_QWORD *)v21[19];
      else
        v22 = (_QWORD *)*v20;
      v21 = v22 - 19;
      if ( v22 == v20 )
        v21 = 0LL;
      if ( !v21 )
        goto LABEL_3;
      v23 = *((_WORD *)v21 + 124);
      if ( !v23 )
      {
        v32 = *((_DWORD *)v21 + 60);
        if ( v32 == 128 || !v32 && (v21[23] & 0x10) != 0 )
          break;
      }
    }
    while ( *((_DWORD *)v21 + 60) != 160 || (unsigned __int16)(*(_WORD *)v21 - 1795) > 1u );
    if ( a5 && !v23 && ((v33 = *((_DWORD *)v21 + 60), v33 == 128) || !v33 && (v21[23] & 0x10) != 0) )
    {
      if ( !*(_DWORD *)(a5 + 40) )
        goto LABEL_3;
    }
    else if ( !*((_DWORD *)v21 + 56) )
    {
      goto LABEL_3;
    }
    if ( *((_DWORD *)v21 + 60) == 128 )
    {
      if ( FsRtlCurrentBatchOplock((POPLOCK)v21 + 11) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v11 = FsRtlCheckOplock((POPLOCK)v21 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v11 == 259 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674560LL);
          return 871LL;
        }
      }
      v12 = Irp;
    }
    if ( FsRtlCurrentOplockH((POPLOCK)v21 + 11) )
    {
      v11 = FsRtlOplockBreakH((POPLOCK)v21 + 11, v12, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v11 == 259 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674583LL);
          return 871LL;
        }
        return 871LL;
      }
    }
LABEL_3:
    v15 = (__int64)a8;
    if ( !*a8 )
    {
      Scb = NtfsCreateScb((_DWORD)Context, v10, a7, v8, 0, 0LL, (__int64)&v36);
      v17 = v36 == 0;
      *(_QWORD *)v15 = Scb;
      if ( v17 )
        goto LABEL_9;
    }
    v18 = *(_QWORD *)v15;
    if ( **(_WORD **)v15 != 1797 )
      goto LABEL_9;
    if ( (*((_DWORD *)Context + 2) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
      && *(_DWORD *)(v18 + 192) == *(_DWORD *)(v18 + 188)
      && *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
    {
      *((_DWORD *)Context + 1) |= 0x800u;
      v24 = *(_QWORD **)(*((_QWORD *)Context + 21) + 72LL);
      if ( v24 )
      {
        *v24 = Context;
        v25 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
        *(_OWORD *)(v25 - 72) = *(_OWORD *)v25;
        *(_OWORD *)(v25 - 56) = *(_OWORD *)(v25 + 16);
        *(_OWORD *)(v25 - 40) = *(_OWORD *)(v25 + 32);
        *(_QWORD *)(v25 - 24) = *(_QWORD *)(v25 + 48);
        *(_BYTE *)(v25 - 69) = 0;
        v26 = *(_QWORD *)(*((_QWORD *)Context + 21) + 72LL);
        v27 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
        *(_QWORD *)(v27 - 16) = NtfsCreateCompletionRoutine;
        *(_QWORD *)(v27 - 8) = v26;
        *(_BYTE *)(v27 - 69) = -32;
        v28 = *((_QWORD *)Context + 9);
        --*(_BYTE *)(v28 + 67);
        *(_QWORD *)(v28 + 184) -= 72LL;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 674700LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 674700LL);
    }
    if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
      goto LABEL_9;
    if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v15 + 192LL) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 674713LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 674713LL);
    }
    *((_QWORD *)v12 + 7) = 9LL;
    v11 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v15 + 88LL), v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    if ( v11 != 259 )
    {
      *((_QWORD *)v12 + 7) = 0LL;
LABEL_9:
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( v11 )
          NtfsStatusTraceAndDebugInternal(0LL, v11, 674747LL);
      }
      return v11;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674731LL);
      return 871LL;
    }
    return 871LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 )
    goto LABEL_3;
  v29 = 0LL;
  v30 = (_QWORD *)(a4 + 56);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v29 )
        v31 = (_QWORD *)v29[19];
      else
        v31 = (_QWORD *)*v30;
      v29 = v31 - 19;
      if ( v31 == v30 )
        v29 = 0LL;
      if ( !v29 )
      {
        v12 = Irp;
        goto LABEL_3;
      }
      if ( *((_DWORD *)v29 + 60) == 128 )
      {
        if ( *((_WORD *)v29 + 124) )
        {
          v34 = *((_DWORD *)v29 + 53);
          if ( v34 )
          {
            if ( v34 != *((_DWORD *)v29 + 59) )
              break;
          }
        }
      }
    }
    if ( !FsRtlCurrentBatchOplock((POPLOCK)v29 + 11) )
      goto LABEL_72;
    *((_QWORD *)Irp + 7) = 9LL;
    v11 = FsRtlCheckOplock((POPLOCK)v29 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    if ( v11 == 259 )
      break;
    *((_QWORD *)Irp + 7) = 0LL;
LABEL_72:
    if ( FsRtlCurrentOplockH((POPLOCK)v29 + 11) )
    {
      v11 = FsRtlOplockBreakH((POPLOCK)v29 + 11, Irp, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v11 == 259 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 871LL;
        NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674658LL);
        return 871LL;
      }
    }
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 871LL;
  NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674633LL);
  return 871LL;
}
