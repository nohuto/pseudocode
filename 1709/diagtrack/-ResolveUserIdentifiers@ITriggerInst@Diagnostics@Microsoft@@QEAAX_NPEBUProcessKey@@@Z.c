/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x180137E88 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180070FD4 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B4598 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@XZ @ 0x180129BEC (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@std@@YA-AV-.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180129EE4 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@@Z @ 0x18012A4A0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012AAD0 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18012B830 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18012BA6C (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180181EA0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        const struct ProcessKey *a3)
{
  unsigned int ResolvedUserSessionId; // r12d
  bool v7; // r14
  _QWORD *XboxUsersForSession; // rdi
  int v9; // eax
  _DWORD *v10; // rcx
  unsigned int *v11; // r14
  __int64 v12; // rsi
  __int64 *MsaIdentityProperty; // rax
  __int64 v14; // rcx
  __int128 *v15; // rax
  __int64 *v16; // rax
  std::_Ref_count_base *v17; // rcx
  __int64 *IdentityProperty; // rax
  _QWORD v19[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v20; // [rsp+48h] [rbp-79h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-71h]
  __int64 v22; // [rsp+58h] [rbp-69h]
  __int64 v23; // [rsp+60h] [rbp-61h] BYREF
  std::_Ref_count_base *v24; // [rsp+68h] [rbp-59h]
  __int128 v25; // [rsp+70h] [rbp-51h] BYREF
  __int128 v26; // [rsp+80h] [rbp-41h] BYREF
  _QWORD v27[2]; // [rsp+90h] [rbp-31h] BYREF
  char v28; // [rsp+A0h] [rbp-21h] BYREF
  std::_Ref_count_base *v29; // [rsp+A8h] [rbp-19h]
  _QWORD v30[3]; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v31[16]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+17h] BYREF

  v22 = -2LL;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          *(&xmmword_18026EB48 + 1),
                          v30,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 264) != XboxUsersForSession )
  {
    std::vector<ValueTypePair>::_Tidy((char *)this + 264);
    *((_QWORD *)this + 33) = *XboxUsersForSession;
    *((_QWORD *)this + 34) = XboxUsersForSession[1];
    *((_QWORD *)this + 35) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<ValueTypePair>::_Tidy(v30);
  if ( (unsigned __int8)(*((_BYTE *)this + 46) - 1) > 1u )
  {
    if ( v7 && ((dword_18026EB98 & 0x20) != 0 || !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(this)) )
    {
      v9 = 0;
      v10 = v31;
      do
        *v10++ = v9++;
      while ( v9 < 4 );
      v11 = (unsigned int *)v31;
      v12 = 0LL;
      do
      {
        MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v23, *v11);
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
          (_QWORD *)this + 2 * *v11 + 23,
          MsaIdentityProperty);
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
        ++v11;
        ++v12;
      }
      while ( v12 != (&v32 >= (__int64 *)v31 ? 4 : 0) );
      if ( a3 )
      {
        v25 = *(_OWORD *)a3;
        v15 = &v25;
      }
      else
      {
        v14 = *((_QWORD *)this + 38);
        LODWORD(v19[0]) = *((_DWORD *)this + 78);
        v19[1] = v14;
        v15 = (__int128 *)v19;
      }
      v26 = *v15;
      Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        *((_QWORD *)*(&xmmword_18026EAE8 + 1) + 8),
        &v20,
        (__int64)&v26);
      if ( v20 )
      {
        if ( *(_QWORD *)(v20 + 16) )
        {
          IdentityProperty = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                          (int)xmmword_18026EAA8 + 480,
                                          (unsigned int)&v28,
                                          1,
                                          (int)this + 88,
                                          *((_BYTE *)this + 47),
                                          v20);
          std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
            (_QWORD *)this + 36,
            IdentityProperty);
          v17 = v29;
        }
        else
        {
          v16 = std::make_shared<std::wstring const,>(v27);
          std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
            (_QWORD *)this + 36,
            v16);
          v17 = (std::_Ref_count_base *)v27[1];
        }
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
      }
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(xmmword_18026EAA8 + 600),
        ResolvedUserSessionId);
  }
}
