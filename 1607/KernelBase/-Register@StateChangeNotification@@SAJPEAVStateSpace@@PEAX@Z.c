/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000465C
 * Callers:
 *     RegisterStateChangeNotification @ 0x180004610 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000478C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800B6164 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6A80 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B6EA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::Register(const char **a1, void *a2)
{
  int v3; // eax
  signed int v4; // ebx
  bool v5; // sf
  int v6; // eax
  struct _WNF_STATE_NAME v8; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = NtCreateWnfStateName(&v8, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, a2);
  if ( v3 >= 0 )
  {
    v4 = StateChangeNotification::WriteStateName((struct StateSpace *)a1, &v8);
    if ( v4 )
    {
      StateChangeNotification::Unregister((struct StateSpace *)a1);
      v5 = v4 < 0;
      if ( v4 > 0 )
      {
        v4 = (unsigned __int16)v4 | 0x80070000;
        v5 = v4 < 0;
      }
      if ( v5 )
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x77,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)(unsigned int)v4,
          (int)"WriteStateName %ws %ws",
          a1[2],
          a1[3]);
    }
    else
    {
      v6 = StateChangeNotification::AddStateNameToList(v8, (struct StateSpace *)a1);
      if ( v6 < 0 )
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x7E,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)(unsigned int)v6,
          (int)"AddStateNameToList %ws %ws %ull",
          a1[2],
          a1[3],
          v8);
    }
  }
  else
  {
    return RtlNtStatusToDosErrorNoTeb(v3);
  }
  return (unsigned int)v4;
}
