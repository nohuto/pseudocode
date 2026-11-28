/*
 * XREFs of ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012475C
 * Callers:
 *     ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180124D00 (--_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?DecreaseScenariosInUse@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D23B8 (-DecreaseScenariosInUse@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0 (--1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(Microsoft::Diagnostics::CScenarioDef *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  void *v10; // rdi

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioDef::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C538, 0LL, 0LL) )
    Microsoft::Diagnostics::CHeartBeat::DecreaseScenariosInUse(xmmword_18024C538);
  v2 = (_QWORD *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 51);
    while ( v2 != v3 )
    {
      if ( *v2 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
      ++v2;
    }
    std::_Deallocate(*((char **)this + 50), (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 50)) >> 3, 8uLL);
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 47);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 48);
    while ( v4 != v5 )
    {
      if ( *v4 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1LL);
      ++v4;
    }
    std::_Deallocate(*((char **)this + 47), (__int64)(*((_QWORD *)this + 49) - *((_QWORD *)this + 47)) >> 3, 8uLL);
    *((_QWORD *)this + 47) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
    *((_QWORD *)this + 49) = 0LL;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 45);
    while ( v6 != v7 )
    {
      if ( *v6 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v6)(*v6, 1LL);
      ++v6;
    }
    std::_Deallocate(*((char **)this + 44), (__int64)(*((_QWORD *)this + 46) - *((_QWORD *)this + 44)) >> 3, 8uLL);
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 41);
  if ( v8 )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 42);
    while ( v8 != v9 )
    {
      if ( *v8 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v8)(*v8, 1LL);
      ++v8;
    }
    std::_Deallocate(*((char **)this + 41), (__int64)(*((_QWORD *)this + 43) - *((_QWORD *)this + 41)) >> 3, 8uLL);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 40);
  if ( v10 )
  {
    Microsoft::Diagnostics::CScenarioStateModelDef::~CScenarioStateModelDef(*((Microsoft::Diagnostics::CScenarioStateModelDef **)this
                                                                            + 40));
    operator delete(v10);
  }
  std::vector<unsigned __int64>::_Tidy((__int64)this + 296);
  std::wstring::_Tidy_deallocate_only((__int64)this + 216);
  std::wstring::_Tidy_deallocate_only((__int64)this + 176);
  std::wstring::_Tidy_deallocate_only((__int64)this + 120);
  std::wstring::_Tidy_deallocate_only((__int64)this + 88);
  std::wstring::_Tidy_deallocate_only((__int64)this + 56);
  std::wstring::_Tidy_deallocate_only((__int64)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
