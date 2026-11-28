/*
 * XREFs of __tailMerge_MPR_dll @ 0x1801A4230
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x1801A4210 (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x1801A4530 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x1801A46F0 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnectionW @ 0x1801A4810 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetUseConnectionW @ 0x1801A4830 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetConnectionDialog1W @ 0x1801A49B0 (__imp_load_WNetConnectionDialog1W.c)
 *     __imp_load_WNetGetResourceInformationW @ 0x1801A49D0 (__imp_load_WNetGetResourceInformationW.c)
 *     __imp_load_WNetGetProviderNameW @ 0x1801A4DD0 (__imp_load_WNetGetProviderNameW.c)
 *     __imp_load_WNetAddConnection3W @ 0x1801A4DF0 (__imp_load_WNetAddConnection3W.c)
 *     __imp_load_WNetCancelConnection2W @ 0x1801A4E10 (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetOpenEnumW @ 0x1801A50B0 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x1801A50D0 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x1801A50F0 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_WNetGetResourceParentW @ 0x1801A5150 (__imp_load_WNetGetResourceParentW.c)
 *     __imp_load_MultinetGetErrorTextW @ 0x1801A9290 (__imp_load_MultinetGetErrorTextW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x1801A92B0 (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetFormatNetworkNameW @ 0x1801A92D0 (__imp_load_WNetFormatNetworkNameW.c)
 *     __imp_load_WNetGetConnection3W @ 0x1801A92F0 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MPR_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MPR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
