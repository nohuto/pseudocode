/*
 * XREFs of ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x180217E80
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHTranslateNameToSID @ 0x1802905BC (SHTranslateNameToSID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::TranslateNameToStringSid(
        const WCHAR *this,
        LPWSTR *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int LastError; // ebx
  PSID v6; // r8
  const char *v7; // r9
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SHTranslateNameToSID(this);
  LastError = v4;
  if ( v4 >= 0 )
  {
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&pv, &v12);
    if ( ConvertSidToStringSidW(v6, a2) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xAA,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                    v7);
    if ( v10 )
    {
      v10 = 0;
      CoTaskMemFree(pv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  return LastError;
}
