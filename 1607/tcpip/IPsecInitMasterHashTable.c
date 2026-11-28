/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C01FBBFC
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpHashtableCreateEx @ 0x1C009E6CC (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

__int64 __fastcall IPsecInitMasterHashTable(_DWORD *a1)
{
  int v1; // eax
  ULONG v3; // ecx
  unsigned int v4; // edx
  __int64 FastRWLock; // rbx

  v1 = gIPsecHashEntryBitMask;
  v3 = gIPsecNumHashEntryBits;
  v4 = 6;
  do
  {
    ++v3;
    v1 = (2 * v1) | 1;
    v4 >>= 1;
  }
  while ( v4 );
  gIPsecHashEntryBitMask = v1;
  gIPsecNumHashEntryBits = v3;
  FastRWLock = WfpHashtableCreateEx(v3, &gIPsecMasterHashTable);
  if ( FastRWLock )
    goto LABEL_8;
  FastRWLock = WfpCreateFastRWLock(gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, (int)"IPsecInitMasterHashTable");
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
