/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x18040AF80
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x18040A5F0 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x18040A900 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18040A930 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenCallBroker::_ValidateConnectionGuid(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  result = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *((_QWORD *)this + 20);
    if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)this + 20) )
      v5 = *(_QWORD *)a2->Data4 - *((_QWORD *)this + 21);
    if ( !v5 )
      return 1LL;
  }
  return result;
}
