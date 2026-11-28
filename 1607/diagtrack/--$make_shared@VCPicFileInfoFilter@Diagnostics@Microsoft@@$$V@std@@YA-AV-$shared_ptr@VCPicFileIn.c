/*
 * XREFs of ??$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCPicFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1860
 * Callers:
 *     ?Create@IFilter@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800E1EA4 (-Create@IFilter@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E7C98 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CPicFileInfoFilter,>(_QWORD *a1)
{
  char *v2; // rsi
  _QWORD *v3; // rdi

  v2 = (char *)operator new(0x90uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CPicFileInfoFilter>::`vftable';
  v3 = v2 + 16;
  if ( v2 != (char *)-16LL )
  {
    Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter((Microsoft::Diagnostics::CFileInfoFilter *)(v2 + 16));
    *v3 = &Microsoft::Diagnostics::CPicFileInfoFilter::`vftable';
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
