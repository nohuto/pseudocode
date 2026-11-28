/*
 * XREFs of OpenState @ 0x180067F70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180067FF0 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  struct StateSpace *v0; // rdi
  int v1; // eax
  int v2; // ebx
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v7; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  v7 = 0LL;
  v1 = StateSpace::Create(&v7);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
  }
  else
  {
    v0 = v7;
    v2 = 0;
  }
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"OpenState", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x3F, v4, (const char *)0x8007054FLL, v5);
      __debugbreak();
    }
  }
  SetLastError_0((unsigned __int16)v2);
  return v0;
}
