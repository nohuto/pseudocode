/*
 * XREFs of ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E8978
 * Callers:
 *     ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@AEAVCRegistryKeyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E88AC (--$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCRegi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRegistryKeyFilter *__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter(
        Microsoft::Diagnostics::CRegistryKeyFilter *this,
        const struct Microsoft::Diagnostics::CRegistryKeyFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryKeyFilter::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  std::wstring::wstring((__int64)this + 64, (_QWORD *)a2 + 8);
  std::wstring::wstring((__int64)this + 96, (_QWORD *)a2 + 12);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
  std::wstring::wstring((__int64)this + 136, (_QWORD *)a2 + 17);
  return this;
}
