/*
 * XREFs of ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@AEAVCSinglePropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800EB230
 * Callers:
 *     ?CloneFilter@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800EB4B0 (-CloneFilter@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnosti.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EB2FC (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CSinglePropertyFilter,Microsoft::Diagnostics::CSinglePropertyFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CSinglePropertyFilter *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x100uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CSinglePropertyFilter>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter(
      (Microsoft::Diagnostics::CSinglePropertyFilter *)(v4 + 4),
      a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
