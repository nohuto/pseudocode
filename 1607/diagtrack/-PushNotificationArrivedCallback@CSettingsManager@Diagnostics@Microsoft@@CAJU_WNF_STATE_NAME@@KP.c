/*
 * XREFs of ?PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800A53D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18007B6F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PushNotificationArrivedCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        const GUID *a4,
        const void *a5,
        ULONG a6)
{
  const CHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h]
  LPCSTR psz[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  int *v17; // [rsp+80h] [rbp-28h] BYREF
  int v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  v14 = -2LL;
  if ( a4 && a5 && a6 )
  {
    std::string::string((__int64)psz, (unsigned __int64)a5, a6);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v7 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v7 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v17, v7);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BE51, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v13 = Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification((__int64)a4, (__int64 *)psz);
    if ( v13 < 0
      && (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v17 = &v13;
      v18 = 4;
      v19 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BE07, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy(psz, 1, 0LL);
    return 0LL;
  }
  else
  {
    if ( (unsigned int)hProvider > 2
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BE9A, &a3->TypeId, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 128LL;
  }
}
