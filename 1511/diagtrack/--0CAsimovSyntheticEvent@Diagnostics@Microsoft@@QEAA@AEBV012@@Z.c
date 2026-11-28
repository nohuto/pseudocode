/*
 * XREFs of ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008315C
 * Callers:
 *     ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800830F0 (-push_back@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthetic.c)
 *     ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800833EC (--$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VCAsimovSy.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x180083220 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CAsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>((char *)this + 8, (char *)a2 + 8);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_BYTE *)this + 41) = *((_BYTE *)a2 + 41);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  std::wstring::wstring((_QWORD *)this + 12, (_QWORD *)a2 + 12);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  std::wstring::wstring((_QWORD *)this + 18, (_QWORD *)a2 + 18);
  return this;
}
