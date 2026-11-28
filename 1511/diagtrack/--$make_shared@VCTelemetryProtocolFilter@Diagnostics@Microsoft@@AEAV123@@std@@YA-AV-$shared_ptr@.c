/*
 * XREFs of ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@AEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x1800E1DA4
 * Callers:
 *     ?CloneFilter@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E1F40 (-CloneFilter@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagno.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E1E88 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTelemetryProtocolFilter,Microsoft::Diagnostics::CTelemetryProtocolFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CTelemetryProtocolFilter *a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0xB8uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter(
        (Microsoft::Diagnostics::CTelemetryProtocolFilter *)(v4 + 4),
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
