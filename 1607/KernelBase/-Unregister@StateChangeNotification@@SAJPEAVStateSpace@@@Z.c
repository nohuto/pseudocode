/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000465C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     UnregisterStateChangeNotification @ 0x180008430 (UnregisterStateChangeNotification.c)
 * Callees:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009B98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ??0AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800B60CC (--0AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800B60DC (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800B6434 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800B6584 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6A80 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6AC8 (-Log_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800B6BC4 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B6EA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(const char **a1)
{
  int v2; // eax
  ULONG v3; // r14d
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  const char *v8; // rsi
  const char *v9; // rbx
  const char *v10; // rdi
  unsigned int v11; // eax
  const char *v12; // rbx
  const char *v13; // rdi
  unsigned int v14; // eax
  int v15; // eax
  ULONG BufferSize; // [rsp+40h] [rbp-20h] BYREF
  HANDLE ChangeStamp; // [rsp+48h] [rbp-18h] BYREF
  WNF_STATE_NAME StateName; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = StateChangeNotification::ReadStateName((struct StateSpace *)a1, &StateName);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 == 2 || v2 == 1168 )
      return 0;
    return v3;
  }
  v4 = NtDeleteWnfStateName(&StateName);
  if ( v4 < 0 )
  {
    v3 = RtlNtStatusToDosErrorNoTeb(v4);
    if ( v3 == 2 )
    {
      BufferSize = 0;
      v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, (PWNF_CHANGE_STAMP)&ChangeStamp, 0LL, &BufferSize);
      if ( v5 == -1073741772 )
      {
        v3 = 0;
        goto LABEL_8;
      }
      wil::details::in1diag3::Log_NtStatusMsg(
        retaddr,
        (void *)0xA8,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)v5,
        (int)"NtDeleteWnfStateNameError %ws %ws %ull",
        a1[2],
        a1[3],
        StateName);
    }
    if ( (int)v3 > 0 )
    {
      v6 = (unsigned __int16)v3 | 0x80070000;
LABEL_10:
      if ( (v6 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xAD,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)v6,
          (int)"NtDeleteWnfStateName %ws %ws %ull",
          a1[2],
          a1[3],
          StateName);
        return v6;
      }
      goto LABEL_12;
    }
LABEL_8:
    v6 = v3;
    goto LABEL_10;
  }
LABEL_12:
  v8 = a1[3];
  v9 = a1[2];
  v10 = (const char *)StateName;
  v11 = StateChangeNotification::DeleteStateName((struct StateSpace *)a1, &StateName);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v11,
    (int)"DeleteStateName %ull %ws %ws",
    v10,
    v9,
    v8);
  Common::AutoNoImpersonateDuringScope::AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
  v12 = a1[3];
  v13 = a1[2];
  v14 = Common::AutoNoImpersonateDuringScope::DropImpersonation(&ChangeStamp);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0xB9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v14,
    (int)"DropImpersonation %ws %ws",
    v13,
    v12);
  v15 = StateChangeNotification::RemoveStateNameFromList((struct StateSpace *)a1);
  if ( v15 < 0 )
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v15,
      (int)"RemoveStateNameFromList %ws %ws %ull",
      a1[2],
      a1[3],
      StateName);
  Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
  return v3;
}
