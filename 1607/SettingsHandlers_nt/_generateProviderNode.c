/*
 * XREFs of _generateProviderNode @ 0x1802B5138
 * Callers:
 *     _generateDataRoamingProviderListNode @ 0x1802B4C54 (_generateDataRoamingProviderListNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateProviderNode(struct IXMLDOMDocument2 *a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  struct IXMLDOMNode *v7; // rdx
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // r9
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // r9
  struct IXMLDOMNode *v13[5]; // [rsp+30h] [rbp-28h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v13);
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v10 = XcAddChildElement(a1, v7, L"Provider", v9, 0LL, v13);
  if ( !v10 )
  {
    v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !a4 )
      v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    v10 = XcAddChildElement(a1, v13[0], L"ProviderID", v11, a3, 0LL);
    if ( !v10 )
    {
      if ( !a4 )
        v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
      v10 = XcAddChildElement(a1, v13[0], L"ProviderName", v8, a3 + 7, 0LL);
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v13);
  return v10;
}
