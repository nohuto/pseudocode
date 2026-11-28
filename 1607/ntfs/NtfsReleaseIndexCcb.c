/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C014A388
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  _QWORD **v5; // rbx
  _QWORD **v7; // rcx
  _QWORD *v8; // rax

  v2 = a1 + 144;
  v4 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v5 = (_QWORD **)(a2 + 192);
  if ( *v5 == v5 )
  {
    *v5 = 0LL;
  }
  else
  {
    v7 = (_QWORD **)*v5;
    v8 = (_QWORD *)**v5;
    if ( (_QWORD **)(*v5)[1] != v5 || (_QWORD **)v8[1] != v7 )
      __fastfail(3u);
    *v5 = v8;
    v8[1] = v5;
    KeSetEvent((PRKEVENT)(v7 + 2), 0, 0);
  }
  return FsRtlReleaseHeaderMutex(v4, v2);
}
