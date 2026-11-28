/*
 * XREFs of ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E2E5C
 * Callers:
 *     ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@AEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E2CA0 (--$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCDua.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E2D6C (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::CDualPropertyFilter *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        const struct Microsoft::Diagnostics::CDualPropertyFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CDualPropertyFilter::`vftable';
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  std::wstring::wstring((__int64)this + 64, (_QWORD *)a2 + 8);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 13, (__int64)a2 + 104);
  std::wstring::wstring((__int64)this + 128, (_QWORD *)a2 + 16);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  std::wstring::wstring((__int64)this + 168, (_QWORD *)a2 + 21);
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  *((_BYTE *)this + 204) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 205) = *((_BYTE *)a2 + 205);
  std::wstring::wstring((__int64)this + 208, (_QWORD *)a2 + 26);
  *((_DWORD *)this + 60) = *((_DWORD *)a2 + 60);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 31, (__int64)a2 + 248);
  std::wstring::wstring((__int64)this + 272, (_QWORD *)a2 + 34);
  *((_DWORD *)this + 76) = *((_DWORD *)a2 + 76);
  std::wstring::wstring((__int64)this + 312, (_QWORD *)a2 + 39);
  return this;
}
