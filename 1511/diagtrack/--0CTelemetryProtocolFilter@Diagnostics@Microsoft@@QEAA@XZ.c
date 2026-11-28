/*
 * XREFs of ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C260
 * Callers:
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@XZ @ 0x18007C1DC (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCTeleme.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTelemetryProtocolFilter *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this)
{
  Microsoft::Diagnostics::CTelemetryProtocolFilter *result; // rax

  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CTelemetryProtocolFilter::`vftable';
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 19) = 7LL;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 40) = 0;
  return result;
}
