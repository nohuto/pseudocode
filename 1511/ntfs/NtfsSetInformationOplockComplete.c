/*
 * XREFs of NtfsSetInformationOplockComplete @ 0x1C0028340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsSetInformationOplockComplete(_DWORD *Context, _DWORD *Irp)
{
  int v2; // esi
  int v3; // edi
  struct _KEVENT *v5; // rbp
  bool v6; // sf

  v2 = Irp[12];
  v3 = 0;
  Context[3] |= 8u;
  Context[1] |= 0x400u;
  v5 = (struct _KEVENT *)*((_QWORD *)Context + 22);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v6 = v2 < 0;
    if ( !v2 )
      goto LABEL_3;
    NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v2, 985322LL);
  }
  v6 = v2 < 0;
LABEL_3:
  LOBYTE(v3) = !v6;
  NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0LL, v3);
  KeSetEvent(v5, 0, 0);
}
