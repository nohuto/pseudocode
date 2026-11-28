/*
 * XREFs of ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094090
 * Callers:
 *     ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947F4 (--_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAXPEAV?$function@$$A6AXK@Z@2@0@Z @ 0x18004AC94 (-_Destroy@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@I.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x180097368 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18009770C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::~CUserManager(
        Microsoft::Diagnostics::CUserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx

  v3 = (wil::details *)*((_QWORD *)this + 33);
  if ( v3 )
    wil::details::delete_wnf_subscription_state(v3, a2);
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    std::vector<std::function<void (unsigned long)>>::_Destroy(v4, v5, *((_QWORD *)this + 28));
    std::_Deallocate(*((char **)this + 27), (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 27)) >> 6, 0x40uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    std::vector<std::function<void (unsigned long)>>::_Destroy(v4, v6, *((_QWORD *)this + 25));
    std::_Deallocate(*((char **)this + 24), (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 24)) >> 6, 0x40uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  v7 = *((_QWORD *)this + 20);
  if ( v7 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(v4, v7, *((_QWORD *)this + 21));
    std::_Deallocate(*((char **)this + 20), (__int64)(*((_QWORD *)this + 22) - *((_QWORD *)this + 20)) >> 5, 0x20uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
