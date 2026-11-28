/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84
 * Callers:
 *     ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C (-RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCE.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180040BD0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041130 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180069628 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BC28 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_18006BC28.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C9AB8 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801586AC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2)
{
  unsigned int ResolvedUserSessionId; // r15d
  char v5; // r14
  _QWORD *XboxUsersForSession; // rdi
  __int64 *MsaIdentityProperty; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-10h]
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v5 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession(
                          (char *)xmmword_18024C578,
                          &v11,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 408) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((__int64)this + 408);
    *((_QWORD *)this + 51) = *XboxUsersForSession;
    *((_QWORD *)this + 52) = XboxUsersForSession[1];
    *((_QWORD *)this + 53) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((__int64)&v11);
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v13, 0);
    if ( v5 && ((v13 & 0x20) != 0 || !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(this)) )
    {
      MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v11, 0);
      std::shared_ptr<std::wstring const>::operator=((_QWORD *)this + 39, MsaIdentityProperty);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v8 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v11, 1u);
      std::shared_ptr<std::wstring const>::operator=((_QWORD *)this + 41, v8);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v9 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v11, 2u);
      std::shared_ptr<std::wstring const>::operator=((_QWORD *)this + 43, v9);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v10 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v11, 3u);
      std::shared_ptr<std::wstring const>::operator=((_QWORD *)this + 45, v10);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
    }
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::CXTokenIdentityProvider *)(xmmword_18024C4D8 + 568),
        ResolvedUserSessionId);
  }
}
