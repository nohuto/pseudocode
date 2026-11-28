/*
 * XREFs of ?ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180099A1C
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAXPEAV?$function@$$A6AXK@Z@2@0@Z @ 0x18004AC94 (-_Destroy@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@I.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::ClearAllCallbacks(Microsoft::Diagnostics::CUserManager *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  Microsoft::Diagnostics::CUserManager *v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  v5 = this;
  v2 = _Mtx_lock(this);
  std::_Check_C_return(v2);
  v6 = 1;
  std::vector<std::function<void (unsigned long)>>::_Destroy(v3, *((_QWORD *)this + 24), *((_QWORD *)this + 25));
  *((_QWORD *)this + 25) = *((_QWORD *)this + 24);
  std::vector<std::function<void (unsigned long)>>::_Destroy(v4, *((_QWORD *)this + 27), *((_QWORD *)this + 28));
  *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  if ( *((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
      *((_QWORD *)this + 30),
      *((_QWORD *)this + 31));
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 96LL))(
      *((_QWORD *)this + 30),
      *((_QWORD *)this + 32));
    *((_QWORD *)this + 32) = 0LL;
  }
  wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((char *)this + 240);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
}
