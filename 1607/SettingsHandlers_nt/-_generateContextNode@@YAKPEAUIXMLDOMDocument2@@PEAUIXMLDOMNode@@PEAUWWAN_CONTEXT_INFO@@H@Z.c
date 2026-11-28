/*
 * XREFs of ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x1802B4A98
 * Callers:
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateUserLogonCredNode @ 0x1802B59CC (_generateUserLogonCredNode.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802B78EC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 */

__int64 __fastcall _generateContextNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct WWAN_CONTEXT_INFO *a3,
        int a4)
{
  struct IXMLDOMNode *v7; // rdx
  const unsigned __int16 *v8; // r9
  unsigned int UserLogonCredNode; // edi
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // r9
  struct IXMLDOMNode **v14; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v15; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v16; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v17[2]; // [rsp+40h] [rbp-28h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v17);
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  UserLogonCredNode = XcAddChildElement(a1, v7, L"Context", v8, 0LL, v17);
  if ( !UserLogonCredNode )
  {
    if ( (*(_BYTE *)a3 & 1) == 0 )
      goto LABEL_8;
    v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !a4 )
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    UserLogonCredNode = XcAddChildElement(a1, v17[0], L"AccessString", v10, (const unsigned __int16 *)a3 + 4, 0LL);
    if ( !UserLogonCredNode )
    {
LABEL_8:
      if ( (*(_BYTE *)a3 & 2) != 0 )
        UserLogonCredNode = generateUserLogonCredNode(a1);
      else
        UserLogonCredNode = 0;
      if ( !UserLogonCredNode )
      {
        v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
        if ( !a4 )
          v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
        UserLogonCredNode = XcAddChildElementEnum(
                              a1,
                              v17[0],
                              L"Compression",
                              v11,
                              *((_DWORD *)a3 + 310),
                              (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AFA0,
                              2u,
                              v14);
        if ( !UserLogonCredNode )
        {
          v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
          if ( !a4 )
            v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
          UserLogonCredNode = XcAddChildElementEnum(
                                a1,
                                v17[0],
                                L"AuthProtocol",
                                v12,
                                *((_DWORD *)a3 + 311),
                                (const struct _XC_STRING_VALUE_MAPPING *)&off_18044B010,
                                5u,
                                v15);
          if ( !UserLogonCredNode && a4 && (*(_BYTE *)a3 & 8) != 0 )
            UserLogonCredNode = XcAddChildElementEnum(
                                  a1,
                                  v17[0],
                                  L"IPType",
                                  L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                  *((_DWORD *)a3 + 316),
                                  (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AFC0,
                                  5u,
                                  v16);
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v17);
  return UserLogonCredNode;
}
