/*
 * XREFs of ??$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCPicFileInfoFilter@Diagnostics@Microsoft@@@0@AEAVCPicFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800E5F84
 * Callers:
 *     ?CloneFilter@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E6090 (-CloneFilter@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E7C10 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CPicFileInfoFilter,Microsoft::Diagnostics::CPicFileInfoFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CFileInfoFilter *a2)
{
  char *v4; // rsi
  _QWORD *v5; // rdi

  v4 = (char *)operator new(0x90uLL);
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CPicFileInfoFilter>::`vftable';
  v5 = v4 + 16;
  if ( v4 != (char *)-16LL )
  {
    Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter((Microsoft::Diagnostics::CFileInfoFilter *)(v4 + 16), a2);
    *v5 = &Microsoft::Diagnostics::CPicFileInfoFilter::`vftable';
  }
  a1[1] = v4;
  *a1 = v5;
  return a1;
}
