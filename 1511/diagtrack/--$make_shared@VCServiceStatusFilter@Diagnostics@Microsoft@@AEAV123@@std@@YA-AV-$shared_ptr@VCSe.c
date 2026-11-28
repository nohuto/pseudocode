/*
 * XREFs of ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@AEAVCServiceStatusFilter@Diagnostics@Microsoft@@@Z @ 0x1800E0E20
 * Callers:
 *     ?CloneFilter@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E1070 (-CloneFilter@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E0F04 (--0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CServiceStatusFilter,Microsoft::Diagnostics::CServiceStatusFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CServiceStatusFilter *a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0x70uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CServiceStatusFilter::CServiceStatusFilter(
        (Microsoft::Diagnostics::CServiceStatusFilter *)(v4 + 4),
        a2);
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
