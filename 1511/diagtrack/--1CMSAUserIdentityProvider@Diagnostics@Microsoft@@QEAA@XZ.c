/*
 * XREFs of ??1CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001A3C
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$4 @ 0x180096FB2 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$4.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@@Z @ 0x180085AAC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_N.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@@Z @ 0x1800871F0 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_1800871F0.c)
 */

void __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::~CMSAUserIdentityProvider(
        _RTL_CRITICAL_SECTION *this)
{
  HANDLE *p_OwningThread; // rbx
  HANDLE v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  p_OwningThread = &this[1].OwningThread;
  std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Erase(
    &this[1].OwningThread,
    *((_QWORD *)this[1].OwningThread + 1));
  *((_QWORD *)*p_OwningThread + 1) = *p_OwningThread;
  *(_QWORD *)*p_OwningThread = *p_OwningThread;
  *((_QWORD *)*p_OwningThread + 2) = *p_OwningThread;
  v3 = *p_OwningThread;
  p_OwningThread[1] = 0LL;
  operator delete(v3);
  v4 = this + 1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Erase(
    &this[1],
    this[1].DebugInfo->CriticalSection);
  v4->DebugInfo->CriticalSection = (_RTL_CRITICAL_SECTION *)v4->DebugInfo;
  *(_QWORD *)&v4->DebugInfo->Type = v4->DebugInfo;
  v4->DebugInfo->ProcessLocksList.Flink = (_LIST_ENTRY *)v4->DebugInfo;
  DebugInfo = this[1].DebugInfo;
  *(_QWORD *)&this[1].LockCount = 0LL;
  operator delete(DebugInfo);
  DeleteCriticalSection(this);
}
