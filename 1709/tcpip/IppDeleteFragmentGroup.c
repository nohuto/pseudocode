/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C0180AEC
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x1C0180B84 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x1C0181C1C (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C01876A8 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx
  _QWORD *v5; // rcx

  v1 = P[21];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(P[20], v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(P[21], 0LL, v3);
  }
  v4 = P[20];
  if ( v4 )
    FwppDereferencevSwitchNblContext(v4);
  IPsecDestroyReassemblyContext(P + 18);
  while ( P[17] )
  {
    v5 = (_QWORD *)P[17];
    P[17] = *v5;
    ExFreePoolWithTag(v5, 0);
  }
  ExFreePoolWithTag(P, 0);
}
