/*
 * XREFs of ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800AE658
 * Callers:
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800AE73C (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800AE934 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE614 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this)
{
  unsigned int v2; // eax
  bool v3; // bl
  __int64 *v4; // rsi
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rdi
  Microsoft::Diagnostics::CXTokenIdentityProvider *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]

  v9 = this;
  v2 = _Mtx_lock(this);
  std::_Check_C_return(v2);
  v10 = 1;
  v3 = 0;
  if ( !*((_BYTE *)this + 80) )
  {
    v4 = (__int64 *)((char *)this + 88);
    v5 = *((_QWORD *)this + 11) == 0LL;
    if ( !*((_QWORD *)this + 11) )
    {
      if ( *((_BYTE *)this + 96) )
      {
        v6 = *((_QWORD *)this + 13);
        v7 = *v4;
        *v4 = v6;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      else
      {
        wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((__int64 *)this + 11);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 11) == -2147221164 )
          Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v5 = *v4 == 0;
    }
    v3 = !v5;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return v3;
}
