/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C0008400
 * Callers:
 *     PmGlobalDispatch @ 0x1C0001D70 (PmGlobalDispatch.c)
 *     PcEnumerateOverlaps @ 0x1C0002DF0 (PcEnumerateOverlaps.c)
 *     PmIoCompletion @ 0x1C0003010 (PmIoCompletion.c)
 *     PmIo @ 0x1C00032F0 (PmIo.c)
 *     PmWrite @ 0x1C0003560 (PmWrite.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0006524 (PartitionReleaseRundownExclusive.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0007A74 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     WPP_SF_XX @ 0x1C000A538 (WPP_SF_XX.c)
 *     WPP_SF_XX_guid_c @ 0x1C000A590 (WPP_SF_XX_guid_c.c)
 *     WPP_SF_d @ 0x1C000A60C (WPP_SF_d.c)
 *     WPP_SF_D @ 0x1C000B170 (WPP_SF_D_ea_1C000B170.c)
 *     WppInitKm @ 0x1C001D970 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C001D9DC (WppLoadTracingSupport.c)
 *     _TlgEnableCallback @ 0x1C001E040 (_TlgEnableCallback.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001EB9C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EE00 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmUnload @ 0x1C00223A0 (PmUnload.c)
 *     WppTraceCallback @ 0x1C0022540 (WppTraceCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
