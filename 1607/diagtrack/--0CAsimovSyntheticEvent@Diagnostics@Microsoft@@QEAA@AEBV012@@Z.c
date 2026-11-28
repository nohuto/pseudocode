/*
 * XREFs of ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18001AF14
 * Callers:
 *     ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18004CFC8 (-push_back@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthetic.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18002B0A0 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CAsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)this + 49) = *((_BYTE *)a2 + 49);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  std::wstring::wstring((char *)this + 72, (char *)a2 + 72);
  std::wstring::wstring((char *)this + 104, (char *)a2 + 104);
  std::wstring::wstring((char *)this + 136, (char *)a2 + 136);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  std::wstring::wstring((char *)this + 184, (char *)a2 + 184);
  return this;
}
