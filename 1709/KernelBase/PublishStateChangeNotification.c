/*
 * XREFs of PublishStateChangeNotification @ 0x1800CC8D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_6ff101974206451fb99dab38e5d705ce_::operator() @ 0x1800CC084 (_lambda_6ff101974206451fb99dab38e5d705ce_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublishStateChangeNotification(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  WNF_STATE_NAME **v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  v7 = (WNF_STATE_NAME **)&v6;
  v1 = lambda_6ff101974206451fb99dab38e5d705ce_::operator()(&v7);
  v2 = v1;
  if ( v1 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError(L"PublishStateChangeNotification", v1);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x432,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, 1074LL, v3, (const char *)0x8007054FLL);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
}
