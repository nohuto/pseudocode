/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804038F0
 * Callers:
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x180403620 (-Load@CPublishBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18045B84C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804037D4 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessXmlToProps(struct IXmlReader *a1, __int64 a2, PCWSTR *a3, struct IUnknown *punk)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v5, a1, (__int64)a3, a3, punk);
}
