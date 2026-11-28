/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180088B90
 * Callers:
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DF0A0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1AE0 (-ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ??$WriteInfoToXML@D@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z @ 0x1800EB1B4 (--$WriteInfoToXML@D@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z.c)
 *     ??$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x1800EB4EC (--$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EE0B0 (-ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F5510 (-ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800DEE48 (--$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this)
{
  void **v2; // rax
  void *Src; // [rsp+20h] [rbp-28h] BYREF

  v2 = std::wstring::wstring(&Src, (void **)L"%d");
  return Microsoft::Diagnostics::CWideStringStream::AppendNumberString<long>(this, (wchar_t *)v2);
}
