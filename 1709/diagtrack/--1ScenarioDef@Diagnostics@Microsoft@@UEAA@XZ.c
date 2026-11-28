/*
 * XREFs of ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800ED414
 * Callers:
 *     ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EDA60 (--_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED7C8 (--1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015BFB0 (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(Microsoft::Diagnostics::ScenarioDef *this)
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
  char *v11; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB08, 0LL, 0LL) )
    Microsoft::Diagnostics::HeartBeat::DecreaseScenariosInUse(xmmword_18026EB08);
  v2 = (_QWORD *)*((_QWORD *)this + 54);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 55);
    while ( v2 != v3 )
    {
      if ( *v2 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
      ++v2;
    }
    std::_Deallocate(*((char **)this + 54), (__int64)(*((_QWORD *)this + 56) - *((_QWORD *)this + 54)) >> 3, 8uLL);
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 51);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 52);
    while ( v4 != v5 )
    {
      if ( *v4 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1LL);
      ++v4;
    }
    std::_Deallocate(*((char **)this + 51), (__int64)(*((_QWORD *)this + 53) - *((_QWORD *)this + 51)) >> 3, 8uLL);
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 48);
  if ( v6 )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 49);
    while ( v6 != v7 )
    {
      if ( *v6 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v6)(*v6, 1LL);
      ++v6;
    }
    std::_Deallocate(*((char **)this + 48), (__int64)(*((_QWORD *)this + 50) - *((_QWORD *)this + 48)) >> 3, 8uLL);
    *((_QWORD *)this + 48) = 0LL;
    *((_QWORD *)this + 49) = 0LL;
    *((_QWORD *)this + 50) = 0LL;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 45);
  if ( v8 )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 46);
    while ( v8 != v9 )
    {
      if ( *v8 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v8)(*v8, 1LL);
      ++v8;
    }
    std::_Deallocate(*((char **)this + 45), (__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 45)) >> 3, 8uLL);
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 44);
  if ( v10 )
  {
    Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(*((Microsoft::Diagnostics::ScenarioStateModelDef **)this
                                                                          + 44));
    operator delete(v10);
  }
  v11 = (char *)*((_QWORD *)this + 41);
  if ( v11 )
  {
    std::_Deallocate(v11, (__int64)(*((_QWORD *)this + 43) - (_QWORD)v11) >> 2, 4uLL);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)this + 296);
  std::wstring::_Tidy_deallocate((__int64)this + 216);
  std::wstring::_Tidy_deallocate((__int64)this + 176);
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
