/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180040BD0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?IsHomeHubAccount@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FBC0 (-IsHomeHubAccount@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  char IsHomeHubAccount; // al
  __int64 v7; // rsi
  const GUID *v9; // r8
  const GUID *v10; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  _DWORD v14[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+78h] [rbp-30h]

  v15[2] = -2LL;
  v14[1] = 0;
  IsHomeHubAccount = Microsoft::Diagnostics::CUserManager::IsHomeHubAccount();
  if ( a3 == 2 )
  {
    if ( IsHomeHubAccount )
      goto LABEL_3;
LABEL_10:
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  if ( IsHomeHubAccount )
    goto LABEL_10;
LABEL_3:
  Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
    (_Mtx_t)(xmmword_18024C4D8 + 464),
    v15,
    a3,
    (_QWORD *)(a1 + 232),
    *(_BYTE *)(a1 + 72));
  v7 = v15[0];
  if ( v15[0] )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      v14[0] = a3;
      v17 = v14;
      v18 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2D19, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      v14[0] = a3;
      v17 = v14;
      v18 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2D59, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  *a2 = v7;
  a2[1] = v15[1];
  return a2;
}
