/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802FDDFC
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802FD480 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802FD760 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FD790 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenCallBroker::_ValidateConnectionGuid(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection)
{
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)GUID_NULL.Data4;
  result = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&this->_guidConnection.Data1;
    if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&this->_guidConnection.Data1 )
      v5 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)this->_guidConnection.Data4;
    if ( !v5 )
      return 1LL;
  }
  return result;
}
