/*
 * XREFs of ??_V@YAXPEAX@Z @ 0x18000EA38
 * Callers:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x180001240 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800026A0 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800078A0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x180007DBC (-Add@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180007E68 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18000804C (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800091B0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ??1CServiceModule@@QEAA@XZ @ 0x18000E8AC (--1CServiceModule@@QEAA@XZ.c)
 *     ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x18001DF8C (--1-$Scope@PEAGV-$ScopedArrayPolicy@PEAG@@@@QEAA@XZ.c)
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x18001E4B0 (--1-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *Block)
{
  operator delete(Block);
}
