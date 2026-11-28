/*
 * XREFs of ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@AEAVCFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800DF870
 * Callers:
 *     ?CloneFilter@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DFA30 (-CloneFilter@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics@Mic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800DF954 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CFileInfoFilter,Microsoft::Diagnostics::CFileInfoFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CFileInfoFilter *a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0x90uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CFileInfoFilter>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter((Microsoft::Diagnostics::CFileInfoFilter *)(v4 + 4), a2);
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
