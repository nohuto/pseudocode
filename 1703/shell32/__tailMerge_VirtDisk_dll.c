/*
 * XREFs of __tailMerge_VirtDisk_dll @ 0x18010F3FA
 * Callers:
 *     __imp_load_GetStorageDependencyInformation @ 0x18010F3EE (__imp_load_GetStorageDependencyInformation.c)
 *     __imp_load_OpenVirtualDisk @ 0x18010F473 (__imp_load_OpenVirtualDisk.c)
 *     __imp_load_GetVirtualDiskPhysicalPath @ 0x18010F47F (__imp_load_GetVirtualDiskPhysicalPath.c)
 *     __imp_load_AttachVirtualDisk @ 0x18010F48B (__imp_load_AttachVirtualDisk.c)
 *     __imp_load_DetachVirtualDisk @ 0x18010F497 (__imp_load_DetachVirtualDisk.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_VirtDisk_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_VirtDisk_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
