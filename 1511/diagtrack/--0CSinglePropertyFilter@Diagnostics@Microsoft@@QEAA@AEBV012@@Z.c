/*
 * XREFs of ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003A010
 * Callers:
 *     ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@AEAVCSinglePropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800364E0 (--$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCS.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180039A20 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CSinglePropertyFilter *__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        const struct Microsoft::Diagnostics::CSinglePropertyFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CSinglePropertyFilter::`vftable';
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  std::wstring::wstring((char *)this + 64, (char *)a2 + 64);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 13, (__int64)a2 + 104);
  std::wstring::wstring((char *)this + 128, (char *)a2 + 128);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  std::wstring::wstring((char *)this + 168, (char *)a2 + 168);
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  std::wstring::wstring((char *)this + 208, (char *)a2 + 208);
  return this;
}
