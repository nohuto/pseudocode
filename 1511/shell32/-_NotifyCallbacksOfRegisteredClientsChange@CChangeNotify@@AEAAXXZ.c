/*
 * XREFs of ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x1801016D0
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18010159C (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802870B4 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange(
        CChangeNotify *this,
        __int64 a2,
        const struct _GUID *a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // esi
  CEventSinkContainer *v5; // r14
  void *v6; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 32);
  v4 = 0;
  if ( v3 )
  {
    v5 = (CChangeNotify *)((char *)this + 120);
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt(v5, v4, a3, &v6) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 32LL))(v6);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v4;
    }
    while ( v4 < v3 );
  }
}
