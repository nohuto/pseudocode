/*
 * XREFs of memcpy_0 @ 0x18000BD56
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180002858 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18000486C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x1800048A0 (-Add@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x180004910 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180005870 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006BF0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006D80 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180006EA0 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007010 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x180007210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
