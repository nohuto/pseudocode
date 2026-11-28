/*
 * XREFs of ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x1800C74E4
 * Callers:
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008935C (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0_0 @ 0x18009940A (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$0_0.c)
 *     ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F2050 (--$_Uninit_move@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValue.c)
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800F5CFC (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

ValueTypePair *__fastcall ValueTypePair::ValueTypePair(ValueTypePair *this, const struct ValueTypePair *a2)
{
  std::wstring::wstring(this, a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}
