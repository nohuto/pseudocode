/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0180B84
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C01807FC (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0180AEC (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0180BB4 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0181DBC (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
