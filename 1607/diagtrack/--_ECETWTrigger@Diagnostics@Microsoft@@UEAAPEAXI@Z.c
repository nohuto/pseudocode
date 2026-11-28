/*
 * XREFs of ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180023900
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800226E0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005E00 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180046ADC (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

Microsoft::Diagnostics::CETWTrigger *__fastcall Microsoft::Diagnostics::CETWTrigger::`vector deleting destructor'(
        Microsoft::Diagnostics::CETWTrigger *this,
        __int64 a2)
{
  volatile signed __int32 *v2; // rsi
  char v3; // bp
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 (__fastcall *v13)(__int64); // rax
  __int64 (__fastcall *v14)(__int64); // rax
  __int64 (__fastcall *v15)(__int64); // rax

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 50);
  v3 = a2;
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v13 = **(__int64 (__fastcall ***)(__int64))v2;
    if ( v13 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v2);
    else
      v13((__int64)v2);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 360, a2, 0LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITrigger::`vftable';
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((_QWORD *)this + 37);
  std::string::_Tidy((_QWORD *)this + 33, 1, 0LL);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v14 = **(__int64 (__fastcall ***)(__int64))v6;
    if ( v14 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v6);
    else
      v14((__int64)v6);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v15 = **(__int64 (__fastcall ***)(__int64))v7;
    if ( v15 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v7);
    else
      v15((__int64)v7);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v7);
  }
  LOBYTE(v5) = 1;
  std::wstring::_Tidy((char *)this + 152, v5, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy((char *)this + 112, v8, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy((char *)this + 80, v9, 0LL);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy((char *)this + 48, v10, 0LL);
  v11 = (void *)*((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVectorBase::Deallocate(v11);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
