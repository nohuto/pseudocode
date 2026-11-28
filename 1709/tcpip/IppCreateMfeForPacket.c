/*
 * XREFs of IppCreateMfeForPacket @ 0x1C017F464
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C017F244 (IppCreateAndInsertMfeUnderLock.c)
 *     IppCreateClonePacketForForwarding @ 0x1C017F274 (IppCreateClonePacketForForwarding.c)
 *     IppDereferenceMfe @ 0x1C017F538 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C017F640 (IppEnqueuePacketToMfeUnderLock.c)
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
  ClonePacketForForwarding = IppCreateClonePacketForForwarding(a4, *(int **)(a1 + 40));
  if ( ClonePacketForForwarding )
    IppEnqueuePacketToMfeUnderLock(v8, ClonePacketForForwarding);
  else
    v7 = -1073741823;
  IppDereferenceMfe(v8);
  return v7;
}
