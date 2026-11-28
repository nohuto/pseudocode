/*
 * XREFs of ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089CD8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$10 @ 0x1800551C6 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$10.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$9 @ 0x180086520 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$9.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089F54 (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x18008BF7C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState(char **this)
{
  int v2; // eax
  char *v3; // rcx
  char *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::CAsimovSharedPartAState *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = (Microsoft::Diagnostics::CAsimovSharedPartAState *)this;
  if ( *((_DWORD *)this + 106) )
  {
    v2 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)this[52] + 48LL))(this[52]);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)v2);
  }
  std::wstring::_Tidy(this + 744, 1, 0LL);
  std::wstring::_Tidy(this + 740, 1, 0LL);
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData((Microsoft::Diagnostics::EnterpriseData *)(this + 681));
  v3 = this[54];
  if ( v3 )
    operator delete(v3);
  v4 = this[52];
  if ( v4 )
  {
    this[52] = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  std::wstring::_Tidy(this + 48, 1, 0LL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 38));
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    this + 36,
    &v6,
    *(_QWORD *)this[36],
    this[36]);
  std::_Deallocate(this[36], 1uLL, 0x60uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 26));
  std::wstring::_Tidy(this + 17, 1, 0LL);
  std::wstring::_Tidy(this + 13, 1, 0LL);
  std::wstring::_Tidy(this + 9, 1, 0LL);
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
