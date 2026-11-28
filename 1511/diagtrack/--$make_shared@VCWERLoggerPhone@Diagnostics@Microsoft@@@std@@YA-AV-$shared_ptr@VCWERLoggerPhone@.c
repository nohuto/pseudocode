/*
 * XREFs of ??$make_shared@VCWERLoggerPhone@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCWERLoggerPhone@Diagnostics@Microsoft@@@0@XZ @ 0x1800DCA00
 * Callers:
 *     ?CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DCBD0 (-CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCWERLoggerBase@Diagno.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CWERLoggerPhone>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x38uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      *((_QWORD *)v2 + 6) = 7LL;
      *((_QWORD *)v2 + 5) = 0LL;
      *((_WORD *)v2 + 12) = 0;
      *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::CWERLoggerPhone::`vftable';
    }
  }
  else
  {
    v2 = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
