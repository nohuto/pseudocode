/*
 * XREFs of ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18012401C (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180124430 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180124F10 (--$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801254C0 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180125684 (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Push_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180125724 (--$_Push_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180125B8C (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 *     ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180131848 (-erase@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA-AV-$_Vec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

__int64 __fastcall CbsLanguageFeature::operator=(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != (__int64 *)a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v5 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v3;
  v7 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  std::wstring::assign(a1 + 8, a2 + 8);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  return a1;
}
