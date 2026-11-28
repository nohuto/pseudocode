/*
 * XREFs of NtfsAcquireIndexCcb @ 0x1C015463C
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsAcquireIndexCcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbp
  _QWORD *v7; // rbx
  _QWORD *v9; // rax

  v3 = a1 + 144;
  v5 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144, a3);
  v7 = (_QWORD *)(a2 + 192);
  if ( *v7 )
  {
    KeInitializeEvent((PRKEVENT)(a3 + 16), NotificationEvent, 0);
    v9 = (_QWORD *)v7[1];
    if ( (_QWORD *)*v9 != v7 )
      __fastfail(3u);
    *(_QWORD *)a3 = v7;
    *(_QWORD *)(a3 + 8) = v9;
    *v9 = a3;
    v7[1] = a3;
    FsRtlReleaseHeaderMutex(v5, v3);
    return KeWaitForSingleObject((PVOID)(a3 + 16), Executive, 0, 0, 0LL);
  }
  else
  {
    v7[1] = v7;
    *v7 = v7;
    return FsRtlReleaseHeaderMutex(v5, v3);
  }
}
