/*
 * XREFs of __tailMerge_CFGMGR32_dll @ 0x1801D0250
 * Callers:
 *     __imp_load_DevCloseObjectQuery @ 0x1801D0230 (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevGetObjectProperties @ 0x1801D02D0 (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x1801D02F0 (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQuery @ 0x1801D0310 (__imp_load_DevCreateObjectQuery.c)
 *     __imp_load_DevFindProperty @ 0x1801D0330 (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x1801D0350 (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x1801D0370 (__imp_load_DevFreeObjects.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x1801D0390 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_CM_Get_Device_Interface_List_Size_ExW @ 0x1801D4350 (__imp_load_CM_Get_Device_Interface_List_Size_ExW.c)
 *     __imp_load_CM_Get_Device_Interface_List_ExW @ 0x1801D4370 (__imp_load_CM_Get_Device_Interface_List_ExW.c)
 *     __imp_load_DevSetObjectProperties @ 0x1801D8130 (__imp_load_DevSetObjectProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CFGMGR32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CFGMGR32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
