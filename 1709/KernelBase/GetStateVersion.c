/*
 * XREFs of GetStateVersion @ 0x180003980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004568 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *a1, unsigned int *a2, int *a3)
{
  int StateVersion; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    StateVersion = StateSpace::GetStateVersion(a1, a2, a3);
    v4 = StateVersion;
    if ( StateVersion < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateVersion,
        v7);
    else
      v4 = 0;
    if ( v4 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v7);
  }
  Logging::LogApiSetError(L"GetStateVersion", v4);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xD4,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v4,
    v7);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xD4, v6, (const char *)0x8007054FLL, v8);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v4);
  return 0LL;
}
