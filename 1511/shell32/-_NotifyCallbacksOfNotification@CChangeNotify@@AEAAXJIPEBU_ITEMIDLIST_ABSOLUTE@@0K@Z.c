/*
 * XREFs of ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1802879F4
 * Callers:
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18028787C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802870B4 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CChangeNotify::_NotifyCallbacksOfNotification(
        CChangeNotify *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        unsigned int a6)
{
  unsigned int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // r13d
  CEventSinkContainer *v10; // r14
  void *v12; // [rsp+40h] [rbp-58h] BYREF

  v6 = 0;
  v7 = *((_DWORD *)this + 32);
  v8 = (unsigned int)a3;
  if ( v7 )
  {
    v10 = (CChangeNotify *)((char *)this + 120);
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt(v10, v6, a3, &v12) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          v8,
          a4,
          a5,
          a6);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ++v6;
    }
    while ( v6 < v7 );
  }
}
