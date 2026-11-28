/*
 * XREFs of SubscribeStateChangeNotification @ 0x1800791B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(PVOID *a1, void *a2, void *a3)
{
  WNF_STATE_NAME v3; // rdx
  NTSTATUS v4; // eax
  int v5; // ebx
  __int64 v7; // rdx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v7 = 1088LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  if ( !a2 )
  {
    v5 = -2147024809;
    v7 = 1089LL;
    goto LABEL_10;
  }
  if ( a1[3] )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xCC,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)0xB7);
  }
  else
  {
    *a1 = a2;
    v3 = (WNF_STATE_NAME)a1[2];
    a1[1] = a3;
    v4 = RtlSubscribeWnfStateChangeNotification(a1 + 3, v3, 0, StateChangeNotification::WnfCallBack, a1, 0LL, 0, 1u);
    if ( v4 >= 0 )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xC8,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v4,
           v10);
  }
  v5 = v9;
  if ( v9 >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x445,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_6:
  if ( v5 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_11:
  Logging::LogApiSetError(L"SubscribeStateChangeNotification", v5);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x44D,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v5);
  if ( (v5 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x44D, v8, (const char *)0x8007054FLL, v10);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v5);
  return 0LL;
}
