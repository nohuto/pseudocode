/*
 * XREFs of ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180085FC4
 * Callers:
 *     ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004D0DC (--$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VCAsimovSy.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18002B0A0 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (const struct Microsoft::Diagnostics::IAsimovEvent *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 48);
  *(_BYTE *)(a1 + 49) = *(_BYTE *)(a2 + 49);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  std::wstring::wstring((_QWORD *)(a1 + 72), (_QWORD *)(a2 + 72));
  std::wstring::wstring((_QWORD *)(a1 + 104), (_QWORD *)(a2 + 104));
  std::wstring::wstring((_QWORD *)(a1 + 136), (_QWORD *)(a2 + 136));
  *(_OWORD *)(a1 + 168) = *(_OWORD *)(a2 + 168);
  std::wstring::wstring((_QWORD *)(a1 + 184), (_QWORD *)(a2 + 184));
  return a1;
}
