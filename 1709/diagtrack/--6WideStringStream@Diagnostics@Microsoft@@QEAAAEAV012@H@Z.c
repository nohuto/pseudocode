/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180134294
 * Callers:
 *     ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180134750 (-ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$WriteInfoElement@D@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z @ 0x180192E44 (--$WriteInfoElement@D@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z.c)
 *     ??$WriteInfoElement@H@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x18019315C (--$WriteInfoElement@H@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801949C0 (-ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?ToString@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019E690 (-ToString@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$AppendNumberString@K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18003A154 (--$AppendNumberString@K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-$.c)
 */

Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(
        Microsoft::Diagnostics::WideStringStream *this,
        unsigned int a2)
{
  char *v4; // rax
  char v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = std::wstring::wstring(v6, L"%d");
  return Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned long>(this, (const wchar_t *)v4, a2);
}
