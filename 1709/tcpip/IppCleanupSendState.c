/*
 * XREFs of IppCleanupSendState @ 0x1C016DDE0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IpGetSessionInformationComplete @ 0x1C016D80C (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     IppStrongCopyPacket @ 0x1C0176930 (IppStrongCopyPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupSendState(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[8];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    a1[8] = 0LL;
  }
  v3 = (void *)a1[9];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[10] = 0LL;
  }
}
