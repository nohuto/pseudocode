/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C01756C4
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     IppCheckReassemblyQuota @ 0x1C017533C (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C018B87C (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C0176638 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup((_QWORD *)a2);
}
