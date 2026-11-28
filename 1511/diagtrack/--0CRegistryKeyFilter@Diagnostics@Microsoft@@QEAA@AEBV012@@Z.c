/*
 * XREFs of ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E0768
 * Callers:
 *     ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@AEAVCRegistryKeyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E0684 (--$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCRegi.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRegistryKeyFilter *__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter(
        Microsoft::Diagnostics::CRegistryKeyFilter *this,
        const struct Microsoft::Diagnostics::CRegistryKeyFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryKeyFilter::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  std::wstring::wstring((_QWORD *)this + 12, (_QWORD *)a2 + 12);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
  std::wstring::wstring((_QWORD *)this + 17, (_QWORD *)a2 + 17);
  return this;
}
