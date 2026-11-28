/*
 * XREFs of ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CC70
 * Callers:
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$2 @ 0x18005796F (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$0_0 @ 0x1800579E5 (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$0_0.c)
 *     ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FFD60 (--_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005E00 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ITrigger::~ITrigger(Microsoft::Diagnostics::ITrigger *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rax
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(__int64); // rax
  void *v6; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::ITrigger::`vftable';
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((_QWORD *)this + 37);
  std::string::_Tidy((_QWORD *)this + 33, 1, 0LL);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64))v2;
    if ( v3 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v2);
    else
      v3((__int64)v2);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    v5 = **(__int64 (__fastcall ***)(__int64))v4;
    if ( v5 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v4);
    else
      v5((__int64)v4);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v4);
  }
  std::wstring::_Tidy((_QWORD *)this + 19, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 14, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 10, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 6, 1, 0LL);
  v6 = (void *)*((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVectorBase::Deallocate(v6);
}
