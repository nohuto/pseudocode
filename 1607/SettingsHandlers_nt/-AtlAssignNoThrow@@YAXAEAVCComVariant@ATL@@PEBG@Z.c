/*
 * XREFs of ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x1802B7494
 * Callers:
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1802B7C8C (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802B7EBC (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 * Callees:
 *     ?Attach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x1802B74E4 (-Attach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z.c)
 */

void __fastcall AtlAssignNoThrow(struct ATL::CComVariant *this, OLECHAR *psz)
{
  struct tagVARIANT Source; // [rsp+20h] [rbp-28h] BYREF

  if ( VariantClear((VARIANTARG *)this) >= 0 )
  {
    Source.vt = 8;
    Source.llVal = (LONGLONG)SysAllocString(psz);
    ATL::CComVariant::Attach(this, &Source);
  }
}
