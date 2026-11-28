/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180183AC8
 * Callers:
 *     ??$WriteInfoElement@M@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z @ 0x180183698 (--$WriteInfoElement@M@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     swprintf_s @ 0x180079C6C (swprintf_s.c)
 */

struct Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this,
        float a2)
{
  int v3; // eax
  wchar_t Buffer[352]; // [rsp+20h] [rbp-2D8h] BYREF

  v3 = swprintf_s(Buffer, 0x15DuLL, L"%f", a2);
  if ( v3 == -1 )
    return this;
  else
    return Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v3);
}
