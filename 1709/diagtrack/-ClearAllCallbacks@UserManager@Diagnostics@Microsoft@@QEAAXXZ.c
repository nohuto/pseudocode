/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180070784
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009DAC8 (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 i; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 j; // rdi
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, this);
  v3 = *((_QWORD *)this + 25);
  for ( i = *((_QWORD *)this + 24); i != v3; i += 64LL )
  {
    v5 = *(_QWORD *)(i + 56);
    if ( v5 )
    {
      LOBYTE(v2) = v5 != i;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v2);
      *(_QWORD *)(i + 56) = 0LL;
    }
  }
  *((_QWORD *)this + 25) = *((_QWORD *)this + 24);
  v6 = *((_QWORD *)this + 28);
  for ( j = *((_QWORD *)this + 27); j != v6; j += 64LL )
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(j);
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
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
