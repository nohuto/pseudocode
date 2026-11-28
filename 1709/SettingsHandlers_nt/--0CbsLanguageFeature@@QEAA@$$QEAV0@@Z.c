/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1801213EC
 * Callers:
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18011E074 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWra.c)
 *     ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011F570 (--$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x18011F884 (--$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z.c)
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011FB28 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011FEA0 (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180120334 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801208B8 (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall CbsLanguageFeature::CbsLanguageFeature(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  std::wstring::wstring((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  return a1;
}
