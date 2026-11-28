/*
 * XREFs of AllocTables @ 0x18002DDD4
 * Callers:
 *     NlsProcessInitialize @ 0x18002E230 (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD8uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_180233710 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_180233710 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
