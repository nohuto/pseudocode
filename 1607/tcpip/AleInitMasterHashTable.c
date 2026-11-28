/*
 * XREFs of AleInitMasterHashTable @ 0x1C007DFA8
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009E6CC (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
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
    WfpReportError(FastRWLock, "AleInitMasterHashTable");
  }
  return FastRWLock;
}
