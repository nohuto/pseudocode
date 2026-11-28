/*
 * XREFs of ?GetMsaIdentityProperty@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x18002A720
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800097C0 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITrigger::GetMsaIdentityProperty(__int64 a1, _QWORD *a2, unsigned int a3)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  const void *v8; // rdx
  _DWORD v9[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]

  v9[1] = 0;
  Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
    (Microsoft::Diagnostics::CMSAUserIdentityProvider *)(qword_1801CEFB8 + 432),
    a2,
    a3,
    (_QWORD *)(a1 + 152));
  if ( *a2 )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      v8 = &unk_1801726F5;
LABEL_11:
      v13 = 0;
      v11 = v9;
      v12 = 4;
      v9[0] = a3;
      TlgWrite((TraceLoggingHProvider)&hProvider, v8, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)hProvider > 3
         && (qword_1801CD860 & 0x1000000) != 0
         && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    v8 = &unk_180172735;
    goto LABEL_11;
  }
  return a2;
}
