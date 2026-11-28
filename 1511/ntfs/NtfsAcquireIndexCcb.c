/*
 * XREFs of NtfsAcquireIndexCcb @ 0x1C013BFE4
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsAcquireIndexCcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  _QWORD *v7; // rbx
  _QWORD *v9; // rax

  v3 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v7 = (_QWORD *)(a2 + 192);
  if ( *v7 )
  {
    KeInitializeEvent((PRKEVENT)(a3 + 16), NotificationEvent, 0);
    v9 = (_QWORD *)v7[1];
    *(_QWORD *)a3 = v7;
    *(_QWORD *)(a3 + 8) = v9;
    if ( (_QWORD *)*v9 != v7 )
      __fastfail(3u);
    *v9 = a3;
    v7[1] = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    FsRtlReleaseHeaderMutex(v3);
    return KeWaitForSingleObject((PVOID)(a3 + 16), Executive, 0, 0, 0LL);
  }
  else
  {
    v7[1] = v7;
    *v7 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return FsRtlReleaseHeaderMutex(v3);
  }
}
