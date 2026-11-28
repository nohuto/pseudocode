/*
 * XREFs of ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0
 * Callers:
 *     ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005C260 (--_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C (-_Tidy@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Destroy@?$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180045DD0 (-_Destroy@-$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScena.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800788B8 (-_Tidy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(Microsoft::Diagnostics::CScenarioDef *this)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64); // rbp
  __int64 (__fastcall *v4)(__int64); // rsi

  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy((char *)this + 480);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy((char *)this + 456);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy((char *)this + 432);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>::_Tidy((__int64)this + 408);
  v2 = *((_QWORD *)this + 50);
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 0xFFFFFFFF) == 1 )
  {
    v3 = **(void (__fastcall ***)(__int64))v2;
    if ( v3 == std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::_Destroy )
      std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::_Destroy(v2);
    else
      v3(v2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 12), 0xFFFFFFFF) == 1 )
    {
      v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
      if ( v4 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v2);
      else
        v4(v2);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  if ( *((_QWORD *)this + 30) >= 8uLL )
    operator delete(*((void **)this + 27));
  *((_QWORD *)this + 30) = 7LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 108) = 0;
  if ( *((_QWORD *)this + 25) >= 8uLL )
    operator delete(*((void **)this + 22));
  *((_QWORD *)this + 25) = 7LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 88) = 0;
  if ( *((_QWORD *)this + 18) >= 8uLL )
    operator delete(*((void **)this + 15));
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  if ( *((_QWORD *)this + 14) >= 8uLL )
    operator delete(*((void **)this + 11));
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  if ( *((_QWORD *)this + 10) >= 8uLL )
    operator delete(*((void **)this + 7));
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  std::wstring::_Tidy((void **)this + 3, 1, 0LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
