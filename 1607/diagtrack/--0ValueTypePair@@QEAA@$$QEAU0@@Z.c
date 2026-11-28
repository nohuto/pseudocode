/*
 * XREFs of ??0ValueTypePair@@QEAA@$$QEAU0@@Z @ 0x1800AF310
 * Callers:
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AF714 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0 @ 0x1800AF849 (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$0.c)
 *     ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012F678 (--$_Uninit_move@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValue.c)
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180133BF8 (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall ValueTypePair::ValueTypePair(__int64 a1, __int64 a2)
{
  std::wstring::wstring((_QWORD *)a1, (_QWORD *)a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
