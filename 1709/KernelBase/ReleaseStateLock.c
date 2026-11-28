/*
 * XREFs of ReleaseStateLock @ 0x180005EB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall ReleaseStateLock(__int64 a1)
{
  char *v2; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v2 = *(char **)(a1 + 8);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v4);
    Logging::LogApiSetError(L"ReleaseStateLock", -2147024890);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x39A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v5);
    SetLastError_0(6u);
    return 0LL;
  }
}
