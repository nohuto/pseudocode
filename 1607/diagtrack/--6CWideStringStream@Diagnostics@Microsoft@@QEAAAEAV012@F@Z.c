/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@F@Z @ 0x1800FFD14
 * Callers:
 *     ?ToString@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180100A70 (-ToString@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z @ 0x180126EEC (--$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@F@Z @ 0x1800FFC38 (--$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 */

Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this,
        __int16 a2)
{
  char *v4; // rax
  char v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = std::wstring::wstring(v6, (char *)L"%hd");
  return Microsoft::Diagnostics::CWideStringStream::AppendNumberString<short>(this, (wchar_t *)v4, a2);
}
