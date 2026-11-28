/*
 * XREFs of NtfsOplockComplete @ 0x1C01EC6E0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C0195560 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001E86C (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v6; // edi
  char v7; // cl
  __int64 v9; // rax
  __int64 v10; // rbp
  struct _KEVENT *v11; // rbp
  _DWORD *v12; // rbp
  bool v13; // sf

  v4 = *((_DWORD *)Irp + 12);
  Context[3] |= 8u;
  v6 = 0;
  v7 = *((_BYTE *)Context + 24);
  if ( v7 )
  {
    if ( v7 == 4 && (v12 = (_DWORD *)*((_QWORD *)Context + 21)) != 0LL && (*v12 & 8) != 0 )
    {
      v11 = (struct _KEVENT *)(v12 + 2);
    }
    else
    {
      if ( v7 != 18 )
        goto LABEL_18;
      v11 = (struct _KEVENT *)*((_QWORD *)Context + 22);
    }
    Context[1] |= 0x400u;
  }
  else
  {
    v9 = *((_QWORD *)Context + 21);
    if ( !v9 )
      goto LABEL_18;
    v10 = *(_QWORD *)(v9 + 72);
    if ( !v10 )
      goto LABEL_18;
    v11 = (struct _KEVENT *)(v10 + 8);
  }
  if ( v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = v4 < 0;
      if ( !v4 )
      {
LABEL_17:
        LOBYTE(v6) = !v13;
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v4, 0LL, v6);
        KeSetEvent(v11, 0, 0);
        return;
      }
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 2424971);
    }
    v13 = v4 < 0;
    goto LABEL_17;
  }
LABEL_18:
  if ( v4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 2424994);
    LOBYTE(a4) = 1;
    LOBYTE(v6) = v4 >= 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v4, a4, v6);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
