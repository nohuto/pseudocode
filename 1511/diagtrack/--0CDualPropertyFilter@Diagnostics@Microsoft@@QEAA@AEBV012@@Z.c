/*
 * XREFs of ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003A0D4
 * Callers:
 *     ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@AEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x180034584 (--$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCDua.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180039A20 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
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
  std::wstring::wstring((char *)this + 64, (char *)a2 + 64);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 13, (__int64)a2 + 104);
  std::wstring::wstring((char *)this + 128, (char *)a2 + 128);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  std::wstring::wstring((char *)this + 168, (char *)a2 + 168);
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  *((_BYTE *)this + 204) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 205) = *((_BYTE *)a2 + 205);
  std::wstring::wstring((char *)this + 208, (char *)a2 + 208);
  *((_DWORD *)this + 60) = *((_DWORD *)a2 + 60);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 31, (__int64)a2 + 248);
  std::wstring::wstring((char *)this + 272, (char *)a2 + 272);
  *((_DWORD *)this + 76) = *((_DWORD *)a2 + 76);
  std::wstring::wstring((char *)this + 312, (char *)a2 + 312);
  return this;
}
