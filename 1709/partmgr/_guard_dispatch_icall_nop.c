/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C0009B80
 * Callers:
 *     PmIoCompletion @ 0x1C0001010 (PmIoCompletion.c)
 *     PmIo @ 0x1C0001520 (PmIo.c)
 *     PmWrite @ 0x1C0001800 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C00032B0 (PmGlobalDispatch.c)
 *     PmEnumerateOverlaps @ 0x1C0004420 (PmEnumerateOverlaps.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00061B4 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0006370 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0006730 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0007624 (PartitionReleaseRundownExclusive.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0008570 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0008C40 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0008D4C (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0008D9C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     _TlgEnableCallback @ 0x1C001A390 (_TlgEnableCallback.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C0020C60 (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0020D30 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
