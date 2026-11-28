/*
 * XREFs of ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18003A600
 * Callers:
 *     <none>
 * Callees:
 *     ?LogTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180039E84 (-LogTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@GU-$c.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180068214 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180068214.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  __int64 *v4; // r14
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // r14
  __int64 *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (char *)this + 448;
  v3 = *((_DWORD *)this + 114);
  if ( v3 == GetCurrentThreadId() )
  {
    v15 = *((_DWORD *)v2 + 3);
    if ( v15 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v15 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  v4 = (__int64 *)((char *)this + 480);
  v5 = (__int64 *)((char *)this + 464);
  if ( (char *)this + 464 != (char *)this + 480 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 464);
    v6 = *v5;
    *v5 = *v4;
    *v4 = v6;
    v7 = *((_QWORD *)this + 59);
    *((_QWORD *)this + 59) = *((_QWORD *)this + 61);
    *((_QWORD *)this + 61) = v7;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 480);
  Microsoft::Diagnostics::CScenarioManager::LogTriggerSettings(v8, (__int64 **)this + 58);
  v9 = (__int64 *)((char *)this + 512);
  v10 = (__int64 *)((char *)this + 496);
  if ( (char *)this + 496 != (char *)this + 512 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 496);
    v11 = *v10;
    *v10 = *v9;
    *v9 = v11;
    v12 = *((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = *((_QWORD *)this + 65);
    *((_QWORD *)this + 65) = v12;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 512);
  Microsoft::Diagnostics::CScenarioManager::LogTriggerSettings(v13, (__int64 **)this + 62);
  v14 = *((_DWORD *)v2 + 3);
  if ( v14 )
  {
    *((_DWORD *)v2 + 3) = v14 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  if ( (_BYTE)word_18024C5CD )
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer((void **)this, 0);
}
