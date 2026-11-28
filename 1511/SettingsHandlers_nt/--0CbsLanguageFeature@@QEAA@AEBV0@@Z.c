/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0
 * Callers:
 *     ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180117CCC (--$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x180118004 (--$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z.c)
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801182B8 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011863C (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180118B8C (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011934C (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1801251D8 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$_Buynode@AEBVCbsLanguageFeature@@@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@@Z @ 0x18012665C (--$_Buynode@AEBVCbsLanguageFeature@@@-$_Tree_buy@VCbsLanguageFeature@@V-$allocator@VCbsLanguageF.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18011A060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CbsLanguageFeature *__fastcall CbsLanguageFeature::CbsLanguageFeature(
        CbsLanguageFeature *this,
        const struct CbsLanguageFeature *a2)
{
  __int64 v4; // rsi

  v4 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  std::wstring::wstring((_QWORD *)this + 1, (_QWORD *)a2 + 1);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  return this;
}
