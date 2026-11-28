/*
 * XREFs of ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801EA730
 * Callers:
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6D24 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF874 (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFBB0 (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801EADA8 (-_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@0@$$QEAV_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@Z @ 0x1801F5ED0 (--$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_a5ecf.c)
 *     SHTranslateNameToSID @ 0x18021CE6C (SHTranslateNameToSID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::TranslateNameToStringSid(
        const WCHAR *this,
        LPWSTR *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int LastErrorPreRelease; // ebx
  PSID v6; // r8
  const char *v7; // r9
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SHTranslateNameToSID(this);
  LastErrorPreRelease = v4;
  if ( v4 >= 0 )
  {
    wil::ScopeExit<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(&pv, &v12);
    if ( ConvertSidToStringSidW(v6, a2) )
      LastErrorPreRelease = 0;
    else
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x8E,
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
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      137LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  return LastErrorPreRelease;
}
