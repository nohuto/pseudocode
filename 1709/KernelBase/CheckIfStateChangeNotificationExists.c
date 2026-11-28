/*
 * XREFs of CheckIfStateChangeNotificationExists @ 0x1800CC2F0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800CD2FC (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 */

__int64 __fastcall CheckIfStateChangeNotificationExists(struct StateSpace *a1, int *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 936LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 937LL;
    goto LABEL_3;
  }
  v4 = StateChangeNotification::CheckIfExists(a1, a2);
  v2 = v4;
  if ( v4 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3AD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_10:
  Logging::LogApiSetError(L"CheckIfStateChangeNotificationExists", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3B5,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 949LL, v5, (const char *)0x8007054FLL);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
