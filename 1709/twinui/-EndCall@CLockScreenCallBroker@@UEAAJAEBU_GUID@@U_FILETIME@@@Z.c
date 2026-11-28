/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802D1900
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x1802D19D0 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802D2190 (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802D220C (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jqq @ 0x1802D23AC (McTemplateU0jqq.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        _FILETIME ftDeadline)
{
  unsigned int v6; // esi
  _MCGEN_TRACE_CONTEXT *ptr; // rcx
  unsigned int _Arg2; // [rsp+64h] [rbp+1Ch]

  _Arg2 = ftDeadline.dwHighDateTime;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq(
      (_MCGEN_TRACE_CONTEXT *)this,
      &LockScreenCallBroker_EndCall_Start,
      guidConnection,
      ftDeadline.dwHighDateTime,
      ftDeadline.dwLowDateTime);
  v6 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 24), guidConnection) )
  {
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 24), ftDeadline);
    ptr = (_MCGEN_TRACE_CONTEXT *)this->_spLayoutService.ptr_;
    if ( ptr )
    {
      LOBYTE(this->_rcThumbnail.right) = 1;
      v6 = (*(__int64 (__fastcall **)(_MCGEN_TRACE_CONTEXT *, unsigned __int64))(ptr->RegistrationHandle + 48))(
             ptr,
             ftDeadline.dwLowDateTime + ((unsigned __int64)_Arg2 << 32));
    }
  }
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq(ptr, &LockScreenCallBroker_EndCall_Stop, guidConnection, _Arg2, ftDeadline.dwLowDateTime);
  return v6;
}
