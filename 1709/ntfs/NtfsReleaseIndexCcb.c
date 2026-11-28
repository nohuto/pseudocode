/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C016003C
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 **v5; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // rax

  v2 = a1 + 144;
  v4 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v5 = (__int64 **)(a2 + 192);
  if ( *v5 == (__int64 *)v5 )
  {
    *v5 = 0LL;
  }
  else
  {
    v7 = *v5;
    if ( (__int64 **)(*v5)[1] != v5 || (v8 = (__int64 *)*v7, *(__int64 **)(*v7 + 8) != v7) )
      __fastfail(3u);
    *v5 = v8;
    v8[1] = (__int64)v5;
    KeSetEvent((PRKEVENT)(v7 + 2), 0, 0);
  }
  return FsRtlReleaseHeaderMutex(v4, v2);
}
