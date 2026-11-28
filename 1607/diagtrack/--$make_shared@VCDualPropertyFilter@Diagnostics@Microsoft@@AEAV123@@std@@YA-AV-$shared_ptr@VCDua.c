/*
 * XREFs of ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@AEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E2CA0
 * Callers:
 *     ?CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E3320 (-CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E2E5C (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CDualPropertyFilter,Microsoft::Diagnostics::CDualPropertyFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CDualPropertyFilter *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x168uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CDualPropertyFilter>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(
      (Microsoft::Diagnostics::CDualPropertyFilter *)(v4 + 4),
      a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
