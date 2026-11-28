/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@@Z @ 0x18012A4A0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012B750 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180072DC4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180181EA0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v3; // edi
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v11; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-11h] BYREF
  char v13[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]

  v12[2] = -2LL;
  v3 = a3;
  wil::Feature<__WilFeatureTraits_Feature_HomeHub>::ReportUsageToService(a1, (__int64)a2, a3);
  if ( ((v3 - 2) & 0xFFFFFFFD) != 0 )
  {
    std::wstring::wstring(v13, &word_1801BC754);
    Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
      xmmword_18026EAA8 + 480,
      (unsigned int)v12,
      v3,
      a1 + 88,
      *(_BYTE *)(a1 + 47),
      (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    if ( v12[0] )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      {
        v11 = v3;
        v14 = &v11;
        v15 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9D0E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
      }
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v11 = v3;
      v14 = &v11;
      v15 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9D4E, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
    }
    *a2 = v12[0];
    a2[1] = v12[1];
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
