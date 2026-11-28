/*
 * XREFs of ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800DBF44
 * Callers:
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DF9DC (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CFileInfoFilter>(_QWORD *a1)
{
  _DWORD *v2; // rbx

  v2 = operator new(0x90uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CFileInfoFilter>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter((Microsoft::Diagnostics::CFileInfoFilter *)(v2 + 4));
  }
  else
  {
    v2 = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
