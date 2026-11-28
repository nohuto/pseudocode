/*
 * XREFs of ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1A00
 * Callers:
 *     ?Create@IFilter@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800E1EA4 (-Create@IFilter@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CServiceStatusFilter,>(_QWORD *a1)
{
  char *v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  v2 = (char *)operator new(0x70uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>::`vftable';
  v3 = v2 + 16;
  if ( v2 != (char *)-16LL )
  {
    Microsoft::Diagnostics::IFilter::IFilter((Microsoft::Diagnostics::IFilter *)(v2 + 16));
    *v3 = &Microsoft::Diagnostics::CServiceStatusFilter::`vftable';
    v4 = v2 + 72;
    *((_QWORD *)v2 + 12) = 7LL;
    *((_QWORD *)v2 + 11) = 0LL;
    if ( *((_QWORD *)v2 + 12) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_WORD *)v4 = 0;
    *((_WORD *)v2 + 52) = 0;
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
