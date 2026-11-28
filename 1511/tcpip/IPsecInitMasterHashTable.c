/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C01EA0B0
 * Callers:
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreateEx @ 0x1C009454C (WfpHashtableCreateEx.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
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
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitMasterHashTable");
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
