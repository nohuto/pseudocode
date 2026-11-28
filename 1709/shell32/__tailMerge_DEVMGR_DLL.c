/*
 * XREFs of __tailMerge_DEVMGR_DLL @ 0x180107652
 * Callers:
 *     __imp_load_DeviceCreateHardwarePageEx @ 0x180107646 (__imp_load_DeviceCreateHardwarePageEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DEVMGR_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DEVMGR_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
