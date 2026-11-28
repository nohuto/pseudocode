/*
 * XREFs of ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4
 * Callers:
 *     _lambda_059af6505962955f932cb8820f53a61a_::operator() @ 0x18000BA70 (_lambda_059af6505962955f932cb8820f53a61a_--operator().c)
 *     _lambda_5a27089b2eba25882a6710c7923dd666_::operator() @ 0x18000BC00 (_lambda_5a27089b2eba25882a6710c7923dd666_--operator().c)
 *     _lambda_790cd190808025c7091536120fda2d24_::operator() @ 0x18000BDF4 (_lambda_790cd190808025c7091536120fda2d24_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800A2F2C (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800AB170 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800AB538 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___::_ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___ @ 0x18000BA08 (wil--details--ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___--_ScopeExitFn__lambda_77a3.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2BCC (-AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  unsigned int LastError; // ebx
  bool v3; // zf
  int AdminSid; // eax
  void *v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+39h] [rbp+11h]
  BOOL IsMember; // [rsp+40h] [rbp+18h] BYREF

  if ( RpcImpersonateClient(0LL) )
  {
    LastError = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070005LL);
  }
  else
  {
    v3 = *((_QWORD *)this + 60) == 0LL;
    v10 = 1;
    if ( v3
      && (AdminSid = Microsoft::Diagnostics::UtcApiManager::AllocateAdminSid(this), LastError = AdminSid, AdminSid < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAFB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)AdminSid);
    }
    else
    {
      v5 = (void *)*((_QWORD *)this + 60);
      IsMember = 0;
      if ( CheckTokenMembership(0LL, v5, &IsMember) )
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
            (void *)0xB02,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070005LL);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xAFF,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v6);
      }
    }
    wil::details::ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___::_ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___((__int64)&v9);
  }
  return LastError;
}
