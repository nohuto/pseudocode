/*
 * XREFs of IppDeleteReassembly @ 0x1C016FD04
 * Callers:
 *     IppReassemblyInterfaceCleanup @ 0x1C00B2654 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C0175944 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteReassembly(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v2 = a1[26];
  if ( v2 )
  {
    WfpFreeReassemblyContext(v2);
    a1[26] = 0LL;
  }
  IPsecDestroyReassemblyContext(a1 + 24);
  v3 = (_QWORD *)a1[14];
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (_QWORD *)a1[16];
  while ( v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    ExFreePoolWithTag(v6, 0);
  }
  v7 = (void *)a1[12];
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  ExFreePoolWithTag(a1, 0);
}
