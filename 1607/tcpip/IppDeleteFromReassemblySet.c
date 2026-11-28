/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C016FCD8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     IppCheckReassemblyQuota @ 0x1C016F954 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C0170C6C (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup((_QWORD *)a2);
}
