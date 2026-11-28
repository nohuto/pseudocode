/*
 * XREFs of _generateProviderNode @ 0x180213900
 * Callers:
 *     _generateDataRoamingProviderListNode @ 0x1802132CC (_generateDataRoamingProviderListNode.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180216A20 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateProviderNode(struct IXMLDOMDocument2 *a1, __int64 a2, const unsigned __int16 *a3)
{
  struct IXMLDOMNode *v5; // rdx
  const unsigned __int16 *v6; // rdi
  int v7; // r9d
  unsigned int v8; // ebx
  struct IXMLDOMNode *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v10);
  v6 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !v7 )
    v6 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v8 = XcAddChildElement(a1, v5, L"Provider", v6, 0LL, v10);
  if ( !v8 )
  {
    v8 = XcAddChildElement(a1, v10[0], L"ProviderID", v6, a3, 0LL);
    if ( !v8 )
      v8 = XcAddChildElement(a1, v10[0], L"ProviderName", v6, a3 + 7, 0LL);
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v10);
  return v8;
}
