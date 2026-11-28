/*
 * XREFs of __tailMerge_MPR_dll @ 0x180166DC0
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x180166DA0 (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x1801671C0 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetUseConnectionW @ 0x180167300 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetConnectionDialog1W @ 0x180167480 (__imp_load_WNetConnectionDialog1W.c)
 *     __imp_load_WNetGetResourceInformationW @ 0x1801674A0 (__imp_load_WNetGetResourceInformationW.c)
 *     __imp_load_WNetGetProviderNameW @ 0x1801676E0 (__imp_load_WNetGetProviderNameW.c)
 *     __imp_load_WNetAddConnection3W @ 0x180167700 (__imp_load_WNetAddConnection3W.c)
 *     __imp_load_WNetCancelConnection2W @ 0x180167720 (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetOpenEnumW @ 0x180167940 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x180167960 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x180167980 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_WNetGetResourceParentW @ 0x180167B80 (__imp_load_WNetGetResourceParentW.c)
 *     __imp_load_WNetGetConnectionW @ 0x180167D70 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x180168030 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_MultinetGetErrorTextW @ 0x18016BCA0 (__imp_load_MultinetGetErrorTextW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x18016BCC0 (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetFormatNetworkNameW @ 0x18016BCE0 (__imp_load_WNetFormatNetworkNameW.c)
 *     __imp_load_WNetGetConnection3W @ 0x18016BD00 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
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
