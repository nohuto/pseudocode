/*
 * XREFs of ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180030440
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18004E610 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18004E610.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char *v1; // rbx
  int v3; // edi
  __int64 *v4; // r14
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 *v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (char *)this + 408;
  v3 = *((_DWORD *)this + 104);
  if ( v3 == GetCurrentThreadId() )
  {
    v13 = *((_DWORD *)v1 + 3);
    if ( v13 == -1 )
      Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v1, retaddr);
    else
      *((_DWORD *)v1 + 3) = v13 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v1);
    _InterlockedExchange((volatile __int32 *)v1 + 2, GetCurrentThreadId());
  }
  v4 = (__int64 *)((char *)this + 424);
  v5 = (__int64 *)((char *)this + 440);
  if ( (char *)this + 424 != (char *)this + 440 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 424);
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
    v7 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = *((_QWORD *)this + 56);
    *((_QWORD *)this + 56) = v7;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 440);
  v8 = (__int64 *)((char *)this + 456);
  v9 = (__int64 *)((char *)this + 472);
  if ( (char *)this + 456 != (char *)this + 472 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 456);
    v10 = *v8;
    *v8 = *v9;
    *v9 = v10;
    v11 = *((_QWORD *)this + 58);
    *((_QWORD *)this + 58) = *((_QWORD *)this + 60);
    *((_QWORD *)this + 60) = v11;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 472);
  v12 = *((_DWORD *)v1 + 3);
  if ( v12 )
  {
    *((_DWORD *)v1 + 3) = v12 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v1 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
  if ( *((_BYTE *)this + 505) )
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer((void **)this, 0);
}
