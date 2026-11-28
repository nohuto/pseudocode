/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180014F68
 * Callers:
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800150C8 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ??$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x1800EB820 (--$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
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
