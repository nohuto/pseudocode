/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802FD480
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x1802FD560 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802FDD80 (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802FDDFC (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     Template_jqq @ 0x1802FDF8C (Template_jqq.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        _FILETIME ftDeadline)
{
  unsigned int v6; // esi
  shell::TaskScheduler *obj; // rcx
  unsigned int _Arg2; // [rsp+64h] [rbp+1Ch]

  _Arg2 = ftDeadline.dwHighDateTime;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    Template_jqq(
      (unsigned __int64)this,
      &LockScreenCallBroker_EndCall_Start,
      guidConnection,
      ftDeadline.dwHighDateTime,
      ftDeadline.dwLowDateTime);
  v6 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 16), guidConnection) )
  {
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 16), ftDeadline);
    obj = this->_spAppLaunchTaskScheduler._obj;
    if ( obj )
    {
      LOBYTE(this->_iThumbnailVisual_Prev) = 1;
      v6 = (*(__int64 (__fastcall **)(shell::TaskScheduler *, unsigned __int64))(*(_QWORD *)&obj->_toidOwnerId.Data1
                                                                               + 48LL))(
             obj,
             ftDeadline.dwLowDateTime + ((unsigned __int64)_Arg2 << 32));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    Template_jqq(
      (unsigned __int64)obj,
      &LockScreenCallBroker_EndCall_Stop,
      guidConnection,
      _Arg2,
      ftDeadline.dwLowDateTime);
  return v6;
}
