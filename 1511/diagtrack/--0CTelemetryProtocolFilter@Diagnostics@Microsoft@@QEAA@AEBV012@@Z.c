/*
 * XREFs of ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E1E88
 * Callers:
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@AEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x1800E1DA4 (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CTelemetryProtocolFilter *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this,
        const struct Microsoft::Diagnostics::CTelemetryProtocolFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CTelemetryProtocolFilter::`vftable';
  std::wstring::wstring((_QWORD *)this + 7, (_QWORD *)a2 + 7);
  std::wstring::wstring((_QWORD *)this + 11, (_QWORD *)a2 + 11);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  std::wstring::wstring((_QWORD *)this + 16, (_QWORD *)a2 + 16);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  return this;
}
