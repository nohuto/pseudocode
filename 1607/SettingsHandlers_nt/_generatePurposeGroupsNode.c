/*
 * XREFs of _generatePurposeGroupsNode @ 0x1802B5228
 * Callers:
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generatePurposeGroupsNode(struct IXMLDOMDocument2 *a1, __int64 a2, _DWORD *a3)
{
  struct IXMLDOMNode *v6; // rdx
  unsigned int v7; // ebx
  int v8; // edi
  struct IXMLDOMNode *v9[2]; // [rsp+30h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF

  if ( !*a3 )
    return 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v9);
  v7 = XcAddChildElement(a1, v6, L"PurposeGroups", L"http://www.microsoft.com/networking/WWAN/profile/v4", 0LL, v9);
  if ( !v7 )
  {
    v8 = 0;
    if ( *a3 )
    {
      while ( StringFromGUID2((const GUID *const)&a3[4 * v8 + 1], sz, 40) )
      {
        v7 = XcAddChildElement(
               a1,
               v9[0],
               L"PurposeGroupGuid",
               L"http://www.microsoft.com/networking/WWAN/profile/v4",
               (const unsigned __int16 *)sz,
               0LL);
        if ( v7 )
          goto LABEL_9;
        if ( (unsigned int)++v8 >= *a3 )
          goto LABEL_8;
      }
      v7 = 1206;
    }
    else
    {
LABEL_8:
      v7 = 0;
    }
  }
LABEL_9:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return v7;
}
