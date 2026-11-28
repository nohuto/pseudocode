/*
 * XREFs of ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x180134D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_83b6720a8f359cab98db5744f378abb1_@@@wil@@YAJ$$QEAV_lambda_83b6720a8f359cab98db5744f378abb1_@@@Z @ 0x180133040 (--$ResultFromException@V_lambda_83b6720a8f359cab98db5744f378abb1_@@@wil@@YAJ$$QEAV_lambda_83b672.c)
 */

__int64 __fastcall CLanguageFeaturesOnDemandSingleton::InitializationThreadProc(void *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  CLanguageFeaturesOnDemandSingleton **v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v5 = (CLanguageFeaturesOnDemandSingleton **)&v4;
  v1 = wil::ResultFromException<_lambda_83b6720a8f359cab98db5744f378abb1_>(&v5);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
