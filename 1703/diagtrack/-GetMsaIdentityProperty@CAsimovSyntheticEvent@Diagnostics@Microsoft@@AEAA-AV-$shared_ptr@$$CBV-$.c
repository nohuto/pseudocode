/*
 * XREFs of ?GetMsaIdentityProperty@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180008EAC
 * Callers:
 *     ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64 (-SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        int a3)
{
  __int64 v5; // rsi
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  _DWORD v12[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp-9h]
  __int64 v15; // [rsp+50h] [rbp-1h]
  _BYTE v16[32]; // [rsp+58h] [rbp+7h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+27h]
  int v18; // [rsp+80h] [rbp+2Fh]
  int v19; // [rsp+84h] [rbp+33h]

  v15 = -2LL;
  v12[1] = 0;
  if ( *(_QWORD *)(a1 + 320) )
  {
    Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
      (_Mtx_t)(xmmword_18024C4D8 + 464),
      *(_BYTE *)(a1 + 72));
    v5 = v13;
    if ( v13 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v12[0] = a3;
        v17 = v12;
        v18 = 4;
        v19 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7BC8, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
      }
    }
    else if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v12[0] = a3;
        v17 = v12;
        v18 = 4;
        v19 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7B60, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
      }
    }
    *a2 = v5;
    a2[1] = v14;
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
