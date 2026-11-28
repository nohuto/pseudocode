/*
 * XREFs of ??0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EA77C
 * Callers:
 *     ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@AEAVCServiceStatusFilter@Diagnostics@Microsoft@@@Z @ 0x1800EA6B0 (--$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCSe.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CServiceStatusFilter *__fastcall Microsoft::Diagnostics::CServiceStatusFilter::CServiceStatusFilter(
        Microsoft::Diagnostics::CServiceStatusFilter *this,
        const struct Microsoft::Diagnostics::CServiceStatusFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CServiceStatusFilter::`vftable';
  std::wstring::wstring((__int64)this + 56, (_QWORD *)a2 + 7);
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  *((_BYTE *)this + 89) = *((_BYTE *)a2 + 89);
  return this;
}
