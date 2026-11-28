/*
 * XREFs of ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063808
 * Callers:
 *     ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800643BC (--_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004A1E8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063170 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006B134 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x18006D200 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::~UserManager(
        Microsoft::Diagnostics::UserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rsi
  char v13; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents((Microsoft::Diagnostics::UserManager *)((char *)this + 288), a2);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    (char *)this + 272,
    &v13,
    **((_QWORD **)this + 34),
    *((_QWORD *)this + 34));
  std::_Deallocate(*((char **)this + 34), 1uLL, 0x48uLL);
  v4 = (wil::details *)*((_QWORD *)this + 33);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, v3);
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 28);
    while ( v6 != v7 )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v6);
      v6 += 64LL;
    }
    std::_Deallocate(*((char **)this + 27), (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 27)) >> 6, 0x40uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 25);
    while ( v8 != v9 )
    {
      v10 = *(_QWORD *)(v8 + 56);
      if ( v10 )
      {
        LOBYTE(v3) = v10 != v8;
        (*(void (__fastcall **)(__int64, struct wil::details::wnf_subscription_state_base *))(*(_QWORD *)v10 + 32LL))(
          v10,
          v3);
        *(_QWORD *)(v8 + 56) = 0LL;
      }
      v8 += 64LL;
    }
    std::_Deallocate(*((char **)this + 24), (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 24)) >> 6, 0x40uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  v11 = *((_QWORD *)this + 20);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 21);
    while ( v11 != v12 )
    {
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v11 + 8);
      v11 += 32LL;
    }
    std::_Deallocate(*((char **)this + 20), (__int64)(*((_QWORD *)this + 22) - *((_QWORD *)this + 20)) >> 5, 0x20uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UserManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
