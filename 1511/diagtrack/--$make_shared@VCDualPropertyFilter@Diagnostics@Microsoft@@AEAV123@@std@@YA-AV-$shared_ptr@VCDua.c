/*
 * XREFs of ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@AEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x180034584
 * Callers:
 *     ?CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x180034530 (-CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics.c)
 * Callees:
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003A0D4 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CDualPropertyFilter,Microsoft::Diagnostics::CDualPropertyFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CDualPropertyFilter *a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0x168uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CDualPropertyFilter>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(
        (Microsoft::Diagnostics::CDualPropertyFilter *)(v4 + 4),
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
