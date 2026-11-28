/*
 * XREFs of __tailMerge_CFGMGR32_dll @ 0x180122355
 * Callers:
 *     __imp_load_DevCloseObjectQuery @ 0x180122349 (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevGetObjectProperties @ 0x1801223CE (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x1801223DA (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQuery @ 0x1801223E6 (__imp_load_DevCreateObjectQuery.c)
 *     __imp_load_DevFindProperty @ 0x1801223F2 (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x1801223FE (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x18012240A (__imp_load_DevFreeObjects.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x180122416 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_CM_Get_Device_Interface_List_Size_ExW @ 0x180124345 (__imp_load_CM_Get_Device_Interface_List_Size_ExW.c)
 *     __imp_load_CM_Get_Device_Interface_List_ExW @ 0x180124351 (__imp_load_CM_Get_Device_Interface_List_ExW.c)
 *     __imp_load_DevSetObjectProperties @ 0x180126ACF (__imp_load_DevSetObjectProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CFGMGR32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_CFGMGR32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
