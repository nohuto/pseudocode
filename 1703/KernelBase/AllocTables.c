/*
 * XREFs of AllocTables @ 0x18000D460
 * Callers:
 *     NlsProcessInitialize @ 0x18000CE94 (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD8uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_18021A4D0 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_18021A4D0 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
