/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C01634B8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     IppCheckReassemblyQuota @ 0x1C0163148 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C016448C (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup((_QWORD *)a2);
}
