/*
 * XREFs of DestroyCPHashNode @ 0x1800BEA34
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x18002E0B4 (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800BEA6C (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800C1D84 (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
