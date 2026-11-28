/*
 * XREFs of _lambda_6ff101974206451fb99dab38e5d705ce_::operator() @ 0x1800CC084
 * Callers:
 *     PublishStateChangeNotification @ 0x1800CC8D0 (PublishStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6ff101974206451fb99dab38e5d705ce_::operator()(WNF_STATE_NAME ***a1)
{
  WNF_STATE_NAME *v1; // rcx
  unsigned int v2; // ebx
  NTSTATUS v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x428,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return v2;
  }
  v4 = RtlPublishWnfStateData(v1[2], 0LL, 0LL, 0, 0LL);
  if ( v4 >= 0 )
    v2 = 0;
  else
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xB2,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v4);
  if ( (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x42A,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  return 0LL;
}
