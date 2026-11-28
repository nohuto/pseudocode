/*
 * XREFs of NtfsOplockComplete @ 0x1C0202ED0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C018EBE0 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C002066C (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp)
{
  int v2; // esi
  int v4; // edi
  char v5; // cl
  __int64 v7; // rax
  __int64 v8; // rbp
  struct _KEVENT *v9; // rbp
  _DWORD *v10; // rbp
  bool v11; // sf

  v2 = *((_DWORD *)Irp + 12);
  Context[3] |= 8u;
  v4 = 0;
  v5 = *((_BYTE *)Context + 24);
  if ( v5 )
  {
    if ( v5 == 4 && (v10 = (_DWORD *)*((_QWORD *)Context + 21)) != 0LL && (*v10 & 8) != 0 )
    {
      v9 = (struct _KEVENT *)(v10 + 2);
    }
    else
    {
      if ( v5 != 18 )
        goto LABEL_18;
      v9 = (struct _KEVENT *)*((_QWORD *)Context + 22);
    }
    Context[1] |= 0x400u;
  }
  else
  {
    v7 = *((_QWORD *)Context + 21);
    if ( !v7 )
      goto LABEL_18;
    v8 = *(_QWORD *)(v7 + 72);
    if ( !v8 )
      goto LABEL_18;
    v9 = (struct _KEVENT *)(v8 + 8);
  }
  if ( v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = v2 < 0;
      if ( !v2 )
      {
LABEL_17:
        LOBYTE(v4) = !v11;
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, v4);
        KeSetEvent(v9, 0, 0);
        return;
      }
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 2424971LL);
    }
    v11 = v2 < 0;
    goto LABEL_17;
  }
LABEL_18:
  if ( v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 2424994LL);
    LOBYTE(v4) = v2 >= 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v2, 1u, v4);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
