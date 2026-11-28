/*
 * XREFs of AleInitMasterHashTable @ 0x1C0093D64
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreateEx @ 0x1C009454C (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 */

__int64 AleInitMasterHashTable()
{
  ULONG v0; // ecx
  unsigned int v1; // eax
  __int64 FastRWLock; // rbx

  v0 = gAleNumHashEntryBits;
  v1 = 6;
  do
  {
    ++v0;
    v1 >>= 1;
  }
  while ( v1 );
  gAleNumHashEntryBits = v0;
  FastRWLock = WfpHashtableCreateEx(v0);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable);
LABEL_7:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  }
  return FastRWLock;
}
