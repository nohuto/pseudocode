/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x1800680D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSidString(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  struct StateSpace *v2; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v6 = 147LL;
LABEL_9:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    Logging::LogApiSetError(L"OpenStateExplicitForUserSidString", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xA2, v7, (const char *)0x8007054FLL, v8);
      __debugbreak();
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v6 = 148LL;
    goto LABEL_9;
  }
  v10 = 0LL;
  v3 = StateSpace::Create(a1, a2, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x98,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v2 = v10;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_10;
LABEL_6:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
