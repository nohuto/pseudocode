/*
 * XREFs of ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0
 * Callers:
 *     ??$make_unique@VCUserManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800B7060 (--$make_unique@VCUserManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCUserManager@D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     IsUMgrEnumerateSessionUsersPresent @ 0x18008AF74 (IsUMgrEnumerateSessionUsersPresent.c)
 *     IsQueryUserTokenPresent @ 0x18008B55C (IsQueryUserTokenPresent.c)
 *     ?Close@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B7840 (-Close@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800C8504 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     _lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator() @ 0x1800C855C (_lambda_1a58cc7557fa8e4b13a52131064c3b07_--operator().c)
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800C85B8 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?LoadWtsapi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8A8C (-LoadWtsapi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
_RTL_CRITICAL_SECTION *__fastcall Microsoft::Diagnostics::CUserManager::CUserManager(_RTL_CRITICAL_SECTION *this)
{
  const struct _TlgProvider_t *v2; // rcx
  unsigned int i; // edi
  unsigned int v4; // r14d
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  const char *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  unsigned int v9; // edi
  unsigned int j; // edx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // rax
  int UserToken; // eax
  char *v14; // rcx
  HANDLE v16; // [rsp+38h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v18[4]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v19; // [rsp+58h] [rbp-9h]
  __int64 v20; // [rsp+60h] [rbp-1h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+68h] [rbp+7h]
  _BYTE pData[16]; // [rsp+70h] [rbp+Fh] BYREF
  char v23; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  v21 = this;
  InitializeCriticalSectionEx(this, 0, 0);
  this[1].DebugInfo = 0LL;
  *(_QWORD *)&this[1].LockCount = 0LL;
  this[1].OwningThread = 0LL;
  if ( IsUMgrEnumerateSessionUsersPresent() && IsUMgrEnumerateSessionUsersPresent() )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v2, &unk_18012A775, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v16) = 0;
    *(_QWORD *)v18 = &Microsoft::WRL::Wrappers::HandleT<SessionUserTraits>::`vftable';
    *(_QWORD *)&v18[2] = 0LL;
    Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close((__int64)v18);
    if ( (int)UMgrEnumerateSessionUsers(&v16, &v18[2]) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v16; ++i )
      {
        v4 = *(_DWORD *)(*(_QWORD *)&v18[2] + 16LL * i + 8);
        v5 = *(_QWORD *)(*(_QWORD *)&v18[2] + 16LL * i);
        hObject = 0LL;
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
        if ( (int)UMgrQueryUserToken(v5, v6) >= 0 )
          Microsoft::Diagnostics::CUserManager::AddUser((Microsoft::Diagnostics::CUserManager *)this, v4, v5);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
      }
    }
    *(_QWORD *)v18 = &Microsoft::WRL::Wrappers::HandleT<SessionUserTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close((__int64)v18);
  }
  if ( this[1].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)&this[1].LockCount )
  {
    Microsoft::Diagnostics::COptionalApiHelper::LoadWtsapi32((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0);
    if ( qword_180176C60 )
    {
      Microsoft::Diagnostics::COptionalApiHelper::LoadWtsapi32((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0);
      if ( qword_180176C68 )
      {
        Microsoft::Diagnostics::COptionalApiHelper::LoadWtsapi32((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0);
        if ( qword_180176C70 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            TlgWrite(v8, &unk_18012A741, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          hObject = 0LL;
          LODWORD(v16) = 0;
          if ( !qword_180176C60 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              100LL,
              (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
              v7);
            __debugbreak();
          }
          if ( (unsigned int)qword_180176C60(0LL, 0LL, 1LL, &hObject, &v16) )
          {
            *(_QWORD *)v18 = &hObject;
            *(_QWORD *)&v18[2] = &unk_180176BE0;
            wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)pData, (__int128 *)v18);
            v9 = 0;
            for ( j = (unsigned int)v16; v9 < j; ++v9 )
            {
              *(_OWORD *)v18 = *(_OWORD *)((char *)hObject + 24 * v9);
              v19 = *((_QWORD *)hObject + 3 * v9 + 2);
              if ( !(_DWORD)v19 )
              {
                Microsoft::Diagnostics::CUserManager::AddUser((Microsoft::Diagnostics::CUserManager *)this, v18[0], 0LL);
                j = (unsigned int)v16;
              }
            }
            if ( v23 )
            {
              v23 = 0;
              lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator()(pData);
            }
          }
        }
      }
    }
  }
  if ( this[1].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)&this[1].LockCount && IsQueryUserTokenPresent() )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v11, &unk_18012A70B, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v16 = 0LL;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v16);
    UserToken = QueryUserToken(0LL, v12);
    v14 = (char *)v16;
    if ( UserToken && (char *)v16 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      Microsoft::Diagnostics::CUserManager::AddUser((Microsoft::Diagnostics::CUserManager *)this, 0, 0LL);
      v14 = (char *)v16;
    }
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
  }
  return this;
}
