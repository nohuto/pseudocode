/*
 * XREFs of ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800CD2FC
 * Callers:
 *     CheckIfStateChangeNotificationExists @ 0x1800CC2F0 (CheckIfStateChangeNotificationExists.c)
 * Callees:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800218A0 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::CheckIfExists(struct StateSpace *a1, int *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  NTSTATUS v5; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = StateChangeNotification::ReadStateName(a1, &StateName);
  v4 = v3;
  if ( v3 >= 0 )
  {
    BufferSize = 0;
    v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
    if ( v5 != -1073741772 )
    {
      if ( v5 < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x43,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
                 (const char *)(unsigned int)v5);
      *a2 = 1;
      return 0LL;
    }
LABEL_7:
    *a2 = 0;
    return 0LL;
  }
  if ( v3 == -2147024894 )
    goto LABEL_7;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
