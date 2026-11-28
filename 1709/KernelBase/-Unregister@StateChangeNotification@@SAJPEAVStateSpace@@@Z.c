/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18000760C
 * Callers:
 *     _lambda_9329f4caea6a3148afc7556d4ce2da10_::operator() @ 0x1800033F8 (_lambda_9329f4caea6a3148afc7556d4ce2da10_--operator().c)
 *     UnregisterStateChangeNotification @ 0x1800075D0 (UnregisterStateChangeNotification.c)
 * Callees:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800218A0 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(struct StateSpace *a1)
{
  signed int v1; // ebx
  int v3; // eax
  __int64 v4; // rdx
  signed int v5; // eax
  int v6; // [rsp+20h] [rbp-38h]
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v1 == -2147024894 )
    return 0LL;
  if ( v1 >= 0 )
  {
    v3 = NtDeleteWnfStateName(&StateName);
    if ( v3 < 0 )
    {
      v5 = RtlNtStatusToDosErrorNoTeb(v3);
      v1 = v5;
      if ( v5 > 0 )
        v1 = (unsigned __int16)v5 | 0x80070000;
      if ( v1 == -2147024894 )
      {
        BufferSize = 0;
        if ( NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) == -1073741772 )
          return 0LL;
        goto LABEL_7;
      }
      if ( v1 < 0 )
      {
LABEL_7:
        v4 = 147LL;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  v4 = 116LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v1,
    v6);
  return (unsigned int)v1;
}
