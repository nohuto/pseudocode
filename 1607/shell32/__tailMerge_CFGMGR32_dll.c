/*
 * XREFs of __tailMerge_CFGMGR32_dll @ 0x1801ADC70
 * Callers:
 *     __imp_load_CM_Get_DevNode_Registry_Property_ExW @ 0x1801ADC50 (__imp_load_CM_Get_DevNode_Registry_Property_ExW.c)
 *     __imp_load_CM_Get_Parent_Ex @ 0x1801ADCF0 (__imp_load_CM_Get_Parent_Ex.c)
 *     __imp_load_CM_Get_Device_Interface_List_Size_ExW @ 0x1801ADD10 (__imp_load_CM_Get_Device_Interface_List_Size_ExW.c)
 *     __imp_load_CM_Get_Device_Interface_List_ExW @ 0x1801ADD30 (__imp_load_CM_Get_Device_Interface_List_ExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
