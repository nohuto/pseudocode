/*
 * XREFs of ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004378
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$5 @ 0x18008D1F0 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$5 @ 0x18008F29C (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$5.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x18000443C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 *     ?FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z @ 0x18000449C (-FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState(_RTL_CRITICAL_SECTION *this)
{
  void *v2; // rcx
  int v3; // eax
  ULONG_PTR *p_SpinCount; // rbx
  void *SpinCount; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(void **)&this[6].LockCount;
  if ( v2 )
  {
    v3 = FaUnsubscribeFlightIdsChangeNotification(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)v3,
        v11);
  }
  p_SpinCount = &this[5].SpinCount;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    &this[5].SpinCount,
    *(_QWORD *)(this[5].SpinCount + 8));
  *(_QWORD *)(*p_SpinCount + 8) = *p_SpinCount;
  *(_QWORD *)*p_SpinCount = *p_SpinCount;
  *(_QWORD *)(*p_SpinCount + 16) = *p_SpinCount;
  SpinCount = (void *)this[5].SpinCount;
  this[6].DebugInfo = 0LL;
  operator delete(SpinCount);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(&this[5], v6, 0LL);
  DeleteCriticalSection(this + 4);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(&this[2].LockSemaphore, v7, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(&this[1].SpinCount, v8, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(&this[1], v9, 0LL);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(&this->LockCount, v10, 0LL);
}
