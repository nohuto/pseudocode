/*
 * XREFs of ??1CScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F62B8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800FAEC0 (-_Destroy@-$_Ref_count_obj@VCScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1800D7F3C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F6350 (--1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioInst::~CScenarioInst(Microsoft::Diagnostics::CScenarioInst *this)
{
  char *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  void *v4; // rbx
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  std::vector<std::wstring>::_Tidy((void **)this + 16);
  std::wstring::_Tidy_deallocate_only((__int64)this + 96);
  v2 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (__int64 ***)this + 9,
    &v5,
    **((__int64 ***)this + 9),
    *((__int64 **)this + 9));
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x60uLL);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    Microsoft::Diagnostics::CScenarioStateModelInst::~CScenarioStateModelInst(*((Microsoft::Diagnostics::CScenarioStateModelInst **)this
                                                                              + 5));
    operator delete(v4);
  }
}
