/*
 * XREFs of ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800ED014
 * Callers:
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@AEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x1800ECF48 (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CTelemetryProtocolFilter *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this,
        const struct Microsoft::Diagnostics::CTelemetryProtocolFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CTelemetryProtocolFilter::`vftable';
  std::wstring::wstring((__int64)this + 56, (_QWORD *)a2 + 7);
  std::wstring::wstring((__int64)this + 88, (_QWORD *)a2 + 11);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  std::wstring::wstring((__int64)this + 128, (_QWORD *)a2 + 16);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  return this;
}
