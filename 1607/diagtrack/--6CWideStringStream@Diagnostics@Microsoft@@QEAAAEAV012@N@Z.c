/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18008CAD0
 * Callers:
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180101260 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?TriggerDataBufferToString@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180102834 (-TriggerDataBufferToString@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_.c)
 *     ??$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x180127368 (--$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     swprintf_s @ 0x180051A38 (swprintf_s.c)
 */

struct Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this,
        double a2)
{
  int v3; // eax
  wchar_t Buffer[352]; // [rsp+20h] [rbp-2D8h] BYREF

  v3 = swprintf_s(Buffer, 0x15DuLL, L"%f", a2);
  if ( v3 == -1 )
    return this;
  else
    return Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v3);
}
