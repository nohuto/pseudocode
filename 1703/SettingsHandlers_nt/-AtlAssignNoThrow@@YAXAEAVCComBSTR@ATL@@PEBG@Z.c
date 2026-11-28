/*
 * XREFs of ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18025A560
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x180256C08 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateProfileConditionsNode @ 0x1802571C4 (_generateProfileConditionsNode.c)
 *     _generateRootNode @ 0x1802576C4 (_generateRootNode.c)
 *     _generateUserLogonCredNode @ 0x18025836C (_generateUserLogonCredNode.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18025A654 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x18025AA98 (-XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z.c)
 *     ?XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18025AB6C (-XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18025AC70 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18025AE9C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025B0BC (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18025B990 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x18025BC98 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AtlAssignNoThrow(BSTR *a1, const OLECHAR *a2)
{
  BSTR v4; // rbx

  SysFreeString(*a1);
  *a1 = 0LL;
  v4 = SysAllocString(a2);
  if ( *a1 != v4 )
  {
    SysFreeString(*a1);
    *a1 = v4;
  }
}
