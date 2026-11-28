/*
 * XREFs of ?PushNotificationArrivedCallback@SettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18008BCC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PushNotificationArrivedCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 a4,
        const void *a5,
        ULONG a6)
{
  const CHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+38h] [rbp-70h]
  LPCSTR psz[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  int *v19; // [rsp+80h] [rbp-28h] BYREF
  int v20; // [rsp+88h] [rbp-20h]
  int v21; // [rsp+8Ch] [rbp-1Ch]

  v16 = -2LL;
  if ( a4 && a5 && a6 )
  {
    std::string::string((__int64)psz, a5, a6);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v7 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v7 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v19, v7);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0405, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v15 = Microsoft::Diagnostics::SettingsManager::ProcessPushNotification(a4, psz);
    if ( v15 < 0 && hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v19 = &v15;
        v20 = 4;
        v21 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E044E, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    std::string::_Tidy_deallocate((__int64)psz);
    return 0LL;
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E04FA, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 128LL;
  }
}
