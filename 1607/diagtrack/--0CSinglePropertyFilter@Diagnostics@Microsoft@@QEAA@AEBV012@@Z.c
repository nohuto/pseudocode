/*
 * XREFs of ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EB2FC
 * Callers:
 *     ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@AEAVCSinglePropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800EB230 (--$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCS.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E2D6C (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  std::wstring::wstring((__int64)this + 64, (_QWORD *)a2 + 8);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 13, (__int64)a2 + 104);
  std::wstring::wstring((__int64)this + 128, (_QWORD *)a2 + 16);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  std::wstring::wstring((__int64)this + 168, (_QWORD *)a2 + 21);
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  std::wstring::wstring((__int64)this + 208, (_QWORD *)a2 + 26);
  return this;
}
