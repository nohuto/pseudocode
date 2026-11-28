/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C013BF88
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD **v6; // rcx
  _QWORD *v7; // rax

  FsRtlAcquireHeaderMutex(a1 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v4 = (_QWORD **)(a2 + 192);
  if ( *v4 == v4 )
  {
    *v4 = 0LL;
  }
  else
  {
    v6 = (_QWORD **)*v4;
    v7 = (_QWORD *)**v4;
    if ( (_QWORD **)(*v4)[1] != v4 || (_QWORD **)v7[1] != v6 )
      __fastfail(3u);
    *v4 = v7;
    v7[1] = v4;
    KeSetEvent((PRKEVENT)(v6 + 2), 0, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  return FsRtlReleaseHeaderMutex(a1 + 104);
}
