/*
 * XREFs of IppCreateMfeForPacket @ 0x1C0161E34
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0161C2C (IppCreateAndInsertMfeUnderLock.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0161C54 (IppCreateClonePacketForForwarding.c)
 *     IppDereferenceMfe @ 0x1C0161F00 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C0161FE8 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  char *ClonePacketForForwarding; // rax

  inserted = IppCreateAndInsertMfeUnderLock();
  v7 = 0;
  v8 = inserted;
  if ( !inserted )
    return 3221225473LL;
  *(_DWORD *)(inserted + 60) = 1;
  ClonePacketForForwarding = IppCreateClonePacketForForwarding(a4, *(int **)(a1 + 120));
  if ( ClonePacketForForwarding )
    IppEnqueuePacketToMfeUnderLock(v8, ClonePacketForForwarding);
  else
    v7 = -1073741823;
  IppDereferenceMfe(v8);
  return v7;
}
