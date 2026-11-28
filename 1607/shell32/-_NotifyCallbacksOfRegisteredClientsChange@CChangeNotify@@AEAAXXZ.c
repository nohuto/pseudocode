/*
 * XREFs of ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x1800E77F4
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800E76B4 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802EAAF8 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange(
        CChangeNotify *this,
        __int64 a2,
        const struct _GUID *a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  CEventSinkContainer *v5; // rsi
  void *v6; // [rsp+20h] [rbp-18h] BYREF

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
