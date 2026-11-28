/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093F34
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180093FF0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___::Invoke @ 0x1802382B0 (CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___--Invoke.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x180093EF0 (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800B711C (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180238404 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  bool v1; // di
  bool v3; // si
  HRESULT PolicyInt; // eax
  HRESULT started; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int shouldShowEdpIconsPolicy; // [rsp+48h] [rbp+10h] BYREF

  v1 = 1;
  if ( !InitFromRegistryValue(
          (HKEY__ *)this,
          c_szRegPathEnterpriseChrome,
          c_szEnterpriseTitleBarChromeRegValue,
          TRIBIT_TRUE,
          &hKey) )
    return 0LL;
  v3 = (unsigned int)EdpGetIsManaged() != 0;
  shouldShowEdpIconsPolicy = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &shouldShowEdpIconsPolicy);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x92u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      PolicyInt);
    goto LABEL_4;
  }
  if ( !shouldShowEdpIconsPolicy )
LABEL_4:
    v1 = 0;
  if ( v3 == this->m_edpEnforcementEnabled && v1 == this->m_showEdpIconPolicyValue )
    return 0LL;
  this->m_showEdpIconPolicyValue = v1;
  this->m_edpEnforcementEnabled = v3;
  if ( !v3 || !v1 )
  {
    EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    return 0LL;
  }
  started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
  v7 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9Cu,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    started);
  return v7;
}
