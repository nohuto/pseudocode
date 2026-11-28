/*
 * XREFs of ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18009D610
 * Callers:
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18009D714 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@G.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18009D90C (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009D5BC (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009DAC8 (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  int v2; // eax
  __int64 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  bool v7; // bl
  int v8; // eax
  _Mtx_t v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, this);
  if ( *((_BYTE *)this + 80) )
  {
    if ( v10 )
    {
      v2 = _Mtx_unlock(v9);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    return 0;
  }
  else
  {
    v4 = (__int64 *)((char *)this + 88);
    if ( !*((_QWORD *)this + 11) )
    {
      if ( *((_BYTE *)this + 96) )
      {
        v5 = *((_QWORD *)this + 13);
        v6 = *v4;
        *v4 = v5;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      else
      {
        wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((char *)this + 88);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 11) == -2147221164 )
          Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      }
    }
    v7 = *v4 != 0;
    if ( v10 )
    {
      v8 = _Mtx_unlock(v9);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    return v7;
  }
}
