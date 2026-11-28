/*
 * XREFs of ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1BBC
 * Callers:
 *     ?Create@IFilter@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800E1EA4 (-Create@IFilter@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED0C4 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTelemetryProtocolFilter,>(_QWORD *a1)
{
  _DWORD *v2; // rdi

  v2 = operator new(0xB8uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter((Microsoft::Diagnostics::CTelemetryProtocolFilter *)(v2 + 4));
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
