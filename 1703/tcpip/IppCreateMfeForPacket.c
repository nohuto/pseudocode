/*
 * XREFs of IppCreateMfeForPacket @ 0x1C0173FA4
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0173D8C (IppCreateAndInsertMfeUnderLock.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0173DBC (IppCreateClonePacketForForwarding.c)
 *     IppDereferenceMfe @ 0x1C0174078 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C0174180 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  _QWORD *ClonePacketForForwarding; // rax

  inserted = IppCreateAndInsertMfeUnderLock();
  v7 = 0;
  v8 = inserted;
  if ( !inserted )
    return 3221225473LL;
  *(_DWORD *)(inserted + 60) = 1;
  ClonePacketForForwarding = IppCreateClonePacketForForwarding(a4, *(int **)(a1 + 40));
  if ( ClonePacketForForwarding )
    IppEnqueuePacketToMfeUnderLock(v8, ClonePacketForForwarding);
  else
    v7 = -1073741823;
  IppDereferenceMfe(v8);
  return v7;
}
