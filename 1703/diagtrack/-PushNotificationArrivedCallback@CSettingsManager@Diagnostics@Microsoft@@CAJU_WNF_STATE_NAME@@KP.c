/*
 * XREFs of ?PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800F1150
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180028380 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PushNotificationArrivedCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 a4,
        char *a5,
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
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v7 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v7 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v19, v7);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB0BF, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v15 = Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification(a4, psz);
    if ( v15 < 0 && (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v19 = &v15;
        v20 = 4;
        v21 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB075, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    std::string::_Tidy_deallocate_only((__int64)psz);
    return 0LL;
  }
  else
  {
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB108, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 128LL;
  }
}
