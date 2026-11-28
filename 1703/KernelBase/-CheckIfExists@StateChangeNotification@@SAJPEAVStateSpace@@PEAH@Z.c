/*
 * XREFs of ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x180081538
 * Callers:
 *     CheckIfStateChangeNotificationExists @ 0x1800814F0 (CheckIfStateChangeNotificationExists.c)
 * Callees:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180008560 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::CheckIfExists(struct StateSpace *a1, int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-20h] BYREF

  v3 = StateChangeNotification::ReadStateName(a1, &StateName);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      *a2 = 0;
      return 0;
    }
  }
  else
  {
    BufferSize = 0;
    v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
    if ( v5 == -1073741772 )
    {
      *a2 = 0;
    }
    else if ( v5 < 0 )
    {
      return RtlNtStatusToDosErrorNoTeb(v5);
    }
    else
    {
      *a2 = 1;
    }
  }
  return v4;
}
