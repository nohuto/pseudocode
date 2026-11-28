/*
 * XREFs of sub_14001B1D0 @ 0x14001B1D0
 * Callers:
 *     sub_14001AD90 @ 0x14001AD90 (sub_14001AD90.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x14005A134 (-WluiiDestroySharedEvents@@YAXXZ.c)
 */

__int64 sub_14001B1D0()
{
  int v0; // eax
  ULONG LastError; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-48h] BYREF
  int Buffer; // [rsp+48h] [rbp-40h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-38h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+68h] [rbp-20h] BYREF

  EventAttributes.nLength = 24;
  StateName = 0LL;
  _wnfState = 0LL;
  SecurityDescriptor = 0LL;
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.bInheritHandle = 1;
  ServerReadyEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( ServerReadyEvent )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;3;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      v0 = NtCreateWnfStateName(&StateName, WnfPersistentStateName, WnfDataScopeSystem, 0, 0LL, 4u, SecurityDescriptor);
      if ( v0 < 0
        || (v0 = RtlSubscribeWnfStateChangeNotification(&_wnfSubscription, StateName, 0, Callback, 0LL, 0LL, 0, 1u),
            v0 < 0)
        || (Buffer = 1, v0 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL), v0 < 0) )
      {
        LastError = RtlNtStatusToDosError(v0);
      }
      else
      {
        LastError = 0;
        _wnfState = StateName;
      }
    }
    else
    {
      LastError = GetLastError();
    }
  }
  else
  {
    LastError = GetLastError();
  }
  if ( SecurityDescriptor )
  {
    LocalFree(SecurityDescriptor);
    SecurityDescriptor = 0LL;
  }
  if ( LastError )
    WluiiDestroySharedEvents();
  return LastError;
}
