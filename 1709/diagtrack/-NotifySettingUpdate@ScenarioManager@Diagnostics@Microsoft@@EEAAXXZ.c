/*
 * XREFs of ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C7160
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800C4BD4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800C6ED8 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@GU-$ch.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800CE674 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800CE674.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  __int64 v4; // rcx
  int v5; // eax
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 *v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r8
  Microsoft::Diagnostics::ScenarioManager *v14; // rcx
  int v15; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (char *)this + 576;
  v3 = *((_DWORD *)this + 146);
  if ( v3 == GetCurrentThreadId() )
  {
    v5 = *((_DWORD *)v2 + 3);
    if ( v5 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v4, (ULONG_PTR)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v5 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  v6 = (__int64 *)((char *)this + 608);
  v7 = (__int64 *)((char *)this + 592);
  if ( (char *)this + 592 != (char *)this + 608 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 592);
    v8 = *v7;
    *v7 = *v6;
    *v6 = v8;
    v9 = *((_QWORD *)this + 75);
    *((_QWORD *)this + 75) = *((_QWORD *)this + 77);
    *((_QWORD *)this + 77) = v9;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 608);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings();
  v10 = (__int64 *)((char *)this + 640);
  v11 = (__int64 *)((char *)this + 624);
  if ( v11 != v10 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(v11);
    v12 = *v11;
    *v11 = *v10;
    *v10 = v12;
    v13 = v11[1];
    v11[1] = v10[1];
    v10[1] = v13;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(v10);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings();
  v15 = *((_DWORD *)v2 + 3);
  if ( v15 )
  {
    *((_DWORD *)v2 + 3) = v15 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  if ( (_BYTE)word_18026EBA5 )
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v14, 0);
}
