/*
 * XREFs of ??0CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x1802CCAE4
 * Callers:
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CD220 (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x1802CD62C (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::CNameValue(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(a1);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)(v1 + 8));
  return v2;
}
