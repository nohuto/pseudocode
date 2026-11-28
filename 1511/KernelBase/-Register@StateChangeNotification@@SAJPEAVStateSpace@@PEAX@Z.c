/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000298C
 * Callers:
 *     RegisterStateChangeNotification @ 0x180002940 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180002A0C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180006A34 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Register(struct StateSpace *a1, void *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct _WNF_STATE_NAME v6; // [rsp+40h] [rbp-18h] BYREF

  v3 = NtCreateWnfStateName(&v6, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, a2);
  if ( v3 < 0 )
  {
    return RtlNtStatusToDosErrorNoTeb(v3);
  }
  else
  {
    v4 = StateChangeNotification::WriteStateName(a1, &v6);
    if ( v4 )
      StateChangeNotification::Unregister(a1);
  }
  return v4;
}
