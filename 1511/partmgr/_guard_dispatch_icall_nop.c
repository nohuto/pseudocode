/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C00058E0
 * Callers:
 *     PmIoCompletion @ 0x1C0001220 (PmIoCompletion.c)
 *     PmIo @ 0x1C00014B0 (PmIo.c)
 *     PmWrite @ 0x1C00016B0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001960 (PmGlobalDispatch.c)
 *     PcEnumerateOverlaps @ 0x1C0002500 (PcEnumerateOverlaps.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0004920 (PartitionReleaseRundownExclusive.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0004E20 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     WPP_SF_XX @ 0x1C000793C (WPP_SF_XX.c)
 *     WPP_SF_XX_guid_c @ 0x1C000798C (WPP_SF_XX_guid_c.c)
 *     WPP_SF_d @ 0x1C0007A00 (WPP_SF_d.c)
 *     WPP_SF_D @ 0x1C00084F4 (WPP_SF_D_ea_1C00084F4.c)
 *     _TlgEnableCallback @ 0x1C0013330 (_TlgEnableCallback.c)
 *     WppInitKm @ 0x1C0015E30 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0015E98 (WppLoadTracingSupport.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00171F0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001743C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     PmUnload @ 0x1C001A8C0 (PmUnload.c)
 *     WppTraceCallback @ 0x1C001AA70 (WppTraceCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
