/*
 * XREFs of ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x180127F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@wil@@YAJ$$QEAV_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@Z @ 0x18012652C (--$ResultFromException@V_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@wil@@YAJ$$QEAV_lambda_23f89d.c)
 */

__int64 __fastcall CLanguageFeaturesOnDemandSingleton::InitializationThreadProc(void *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  CLanguageFeaturesOnDemandSingleton **v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v5 = (CLanguageFeaturesOnDemandSingleton **)&v4;
  v1 = wil::ResultFromException<_lambda_23f89d05df2938dcdb8856145c1b6c4e_>(&v5);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      152LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
