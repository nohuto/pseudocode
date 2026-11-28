/*
 * XREFs of NtfsDeleteReservedBitmap @ 0x1C01060CC
 * Callers:
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBitmap(__int64 a1)
{
  __int64 v1; // rbx
  __int64 **v3; // rsi
  struct _FAST_MUTEX *v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 **v8; // rax
  void *v9; // rcx

  v1 = *(_QWORD *)(a1 + 536);
  v3 = *(__int64 ***)(a1 + 568);
  if ( v1 && (*(_DWORD *)(a1 + 496) & 0x2000) != 0 )
  {
    v4 = *(struct _FAST_MUTEX **)(a1 + 176);
    v5 = v1 >> v4[8].Event.Header.Type;
    KeAcquireGuardedMutex(v4 + 13);
    *(_QWORD *)(*(_QWORD *)(a1 + 176) + 312LL) -= v5;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 176) + 728LL));
  }
  *(_QWORD *)(a1 + 536) = 0LL;
  if ( *v3 )
  {
    do
    {
      v6 = *v3;
      v7 = **v3;
      v8 = (__int64 **)(*v3)[1];
      if ( *(__int64 **)(v7 + 8) != *v3 || *v8 != v6 )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      v9 = (void *)v6[3];
      if ( v9 )
        ExFreePoolWithTag(v9, 0);
      ExFreePoolWithTag(v6, 0);
    }
    while ( v6 != (__int64 *)v3 );
  }
  else
  {
    ExFreePoolWithTag(v3, 0);
  }
  *(_QWORD *)(a1 + 568) = 0LL;
}
