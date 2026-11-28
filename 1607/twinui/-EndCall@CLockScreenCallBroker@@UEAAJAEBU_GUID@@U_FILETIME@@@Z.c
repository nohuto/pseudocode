/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x18040A5F0
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x18040A6E0 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x18040AF08 (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x18040AF80 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     Template_jqq @ 0x18040B124 (Template_jqq.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        struct _FILETIME a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  struct _FILETIME v7; // r10
  unsigned __int64 v8; // rbx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000000) != 0 )
    Template_jqq(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_EndCall_Start,
      (_DWORD)a2,
      a3.dwHighDateTime,
      a3.dwLowDateTime);
  v5 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 16), a2) )
  {
    v8 = v7.dwLowDateTime + ((unsigned __int64)a3.dwHighDateTime << 32);
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 16), v7);
    v6 = *((_QWORD *)this + 41);
    if ( v6 )
    {
      *((_BYTE *)this + 224) = 1;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v6 + 48LL))(v6, v8);
    }
    LOBYTE(v7.dwLowDateTime) = a3.dwLowDateTime;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000000) != 0 )
    Template_jqq(v6, (unsigned int)&LockScreenCallBroker_EndCall_Stop, (_DWORD)a2, a3.dwHighDateTime, v7.dwLowDateTime);
  return v5;
}
