/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C0005DA0
 * Callers:
 *     PmIoCompletion @ 0x1C0001000 (PmIoCompletion.c)
 *     PmIo @ 0x1C00012E0 (PmIo.c)
 *     PmWrite @ 0x1C00014D0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 *     PcEnumerateOverlaps @ 0x1C0003540 (PcEnumerateOverlaps.c)
 *     PartitionReleaseRundownExclusive @ 0x1C00053B4 (PartitionReleaseRundownExclusive.c)
 *     WPP_SF_XX @ 0x1C000843C (WPP_SF_XX.c)
 *     WPP_SF_XX_guid_c @ 0x1C000848C (WPP_SF_XX_guid_c.c)
 *     WPP_SF_d @ 0x1C0008500 (WPP_SF_d.c)
 *     WPP_SF_D @ 0x1C0008FF4 (WPP_SF_D_ea_1C0008FF4.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000CE54 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     WppInitKm @ 0x1C0018870 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C00188D8 (WppLoadTracingSupport.c)
 *     _TlgEnableCallback @ 0x1C00194F0 (_TlgEnableCallback.c)
 *     PmUnload @ 0x1C001CEC0 (PmUnload.c)
 *     WppTraceCallback @ 0x1C001D070 (WppTraceCallback.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EF44 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001F53C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
