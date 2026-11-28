/*
 * XREFs of ?EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081418
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C0D8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_fc481c51c2211580804b1bdabf5172a8__void_ @ 0x18000A5AC (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_fc481c51c2211580804b1bda.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000AA5C (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18008E848 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::EnqueuePushNotificationWork(
        Microsoft::Diagnostics::SettingsManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE v5[64]; // [rsp+40h] [rbp-78h] BYREF
  _OWORD pData[2]; // [rsp+80h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v2, &unk_1801E0A1B, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !Microsoft::Diagnostics::TpSerialWork::IsClosed((Microsoft::Diagnostics::SettingsManager *)((char *)this + 984)) )
  {
    *(_QWORD *)&pData[0] = this;
    BYTE8(pData[0]) = 1;
    std::function_void___cdecl_void__::function_void___cdecl_void____lambda_fc481c51c2211580804b1bdabf5172a8__void_(
      (__int64)v5,
      pData);
    Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::SettingsManager *)((char *)this + 984));
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v5);
  }
}
