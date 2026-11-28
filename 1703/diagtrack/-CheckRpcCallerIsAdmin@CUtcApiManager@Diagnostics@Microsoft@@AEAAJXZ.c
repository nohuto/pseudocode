/*
 * XREFs of ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14
 * Callers:
 *     _lambda_23b565b72892e442a57a644bef1d0fc5_::operator() @ 0x18007D37C (_lambda_23b565b72892e442a57a644bef1d0fc5_--operator().c)
 *     _lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator() @ 0x18007D50C (_lambda_657fc0e2d30ff5d457d82eb55a90474a_--operator().c)
 *     _lambda_f3b5a77d44b3c89c8f0643701931674c_::operator() @ 0x18007D6F0 (_lambda_f3b5a77d44b3c89c8f0643701931674c_--operator().c)
 *     ?ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800F6B04 (-ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     ?UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800FAC24 (-UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180059A24 (-AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     wil::details::ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___::_ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___ @ 0x18007D314 (wil--details--ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___--_ScopeExitFn__lambda_2156.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  unsigned int LastError; // ebx
  int AdminSid; // eax
  void *v4; // rdx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF
  BOOL IsMember; // [rsp+40h] [rbp+18h] BYREF

  if ( RpcImpersonateClient(0LL) )
  {
    LastError = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x807,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070005LL);
  }
  else
  {
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v8);
    if ( *((_QWORD *)this + 40)
      || (AdminSid = Microsoft::Diagnostics::CUtcApiManager::AllocateAdminSid(this), LastError = AdminSid, AdminSid >= 0) )
    {
      v4 = (void *)*((_QWORD *)this + 40);
      IsMember = 0;
      if ( CheckTokenMembership(0LL, v4, &IsMember) )
      {
        if ( IsMember )
        {
          LastError = 0;
        }
        else
        {
          LastError = -2147024891;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x820,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070005LL);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x81D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v5);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x819,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)AdminSid);
    }
    wil::details::ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___::_ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___((__int64)&v8);
  }
  return LastError;
}
