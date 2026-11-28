/*
 * XREFs of ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1802EC054
 * Callers:
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x1802EBEE4 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802EAAF8 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CChangeNotify::_NotifyCallbacksOfNotification(
        CChangeNotify *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        unsigned int a6)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v9; // r15d
  CEventSinkContainer *v11; // rsi
  void *v12; // [rsp+40h] [rbp-58h] BYREF

  v6 = *((_DWORD *)this + 32);
  v7 = 0;
  v9 = (unsigned int)a3;
  if ( v6 )
  {
    v11 = (CChangeNotify *)((char *)this + 120);
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt(v11, v7, a3, &v12) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          v9,
          a4,
          a5,
          a6);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ++v7;
    }
    while ( v7 < v6 );
  }
}
