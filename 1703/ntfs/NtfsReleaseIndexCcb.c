/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C0154598
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  _QWORD **v6; // rbx
  _QWORD **v8; // rcx
  _QWORD *v9; // rax

  v3 = a1 + 144;
  v5 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144, a3);
  v6 = (_QWORD **)(a2 + 192);
  if ( *v6 == v6 )
  {
    *v6 = 0LL;
  }
  else
  {
    v8 = (_QWORD **)*v6;
    v9 = (_QWORD *)**v6;
    if ( (_QWORD **)(*v6)[1] != v6 || (_QWORD **)v9[1] != v8 )
      __fastfail(3u);
    *v6 = v9;
    v9[1] = v6;
    KeSetEvent((PRKEVENT)(v8 + 2), 0, 0);
  }
  return FsRtlReleaseHeaderMutex(v5, v3);
}
