/*
 * XREFs of _generateDataRoamingProviderListNode @ 0x1802B4C54
 * Callers:
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateProviderNode @ 0x1802B5138 (_generateProviderNode.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateDataRoamingProviderListNode(struct IXMLDOMDocument2 *a1, __int64 a2, _DWORD *a3, int a4)
{
  struct IXMLDOMNode *v7; // rdx
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // r9
  unsigned int ProviderNode; // eax
  int v11; // edi
  struct IXMLDOMNode *v13[3]; // [rsp+30h] [rbp-18h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v13);
  v8 = 0;
  v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ProviderNode = XcAddChildElement(a1, v7, L"DataRoamingPartners", v9, 0LL, v13);
  if ( ProviderNode )
  {
LABEL_8:
    v8 = ProviderNode;
    goto LABEL_9;
  }
  v11 = 0;
  if ( *a3 )
  {
    do
    {
      ProviderNode = generateProviderNode(a1);
      if ( ProviderNode )
        goto LABEL_8;
    }
    while ( (unsigned int)++v11 < *a3 );
  }
LABEL_9:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v13);
  return v8;
}
