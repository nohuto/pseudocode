/*
 * XREFs of NtfsAcquireScbForReadAhead @ 0x1C0007940
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 */

char __fastcall NtfsAcquireScbForReadAhead(__int64 a1, BOOLEAN a2, __int64 a3)
{
  __int64 v3; // rax
  char v4; // bl
  BOOLEAN v5; // al

  v3 = *(_QWORD *)(a1 + 512);
  v4 = 0;
  if ( v3 && (*(_DWORD *)(v3 + 24) & 0x1000) != 0 )
  {
    v5 = NtfsAcquirePagingResourceExclusive(a1, a1, a2);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 16) )
      return v4;
    LOBYTE(a3) = a2;
    v5 = NtfsAcquirePagingResourceShared(a1, a1, a3);
  }
  if ( v5 )
  {
    v4 = 1;
    if ( !IoGetTopLevelIrp() )
      IoSetTopLevelIrp((PIRP)2);
  }
  return v4;
}
