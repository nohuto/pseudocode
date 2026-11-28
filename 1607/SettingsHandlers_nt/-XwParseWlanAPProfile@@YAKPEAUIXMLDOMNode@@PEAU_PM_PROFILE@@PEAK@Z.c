/*
 * XREFs of ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802BB29C
 * Callers:
 *     WpParseAPProfileNode @ 0x1802B90B0 (WpParseAPProfileNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B80E4 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x1802B956C (WcFreeDot11ACProfile.c)
 *     XwpParseAPMSMSettings @ 0x1802BB76C (XwpParseAPMSMSettings.c)
 *     XwpParseAPSSIDConfig @ 0x1802BBA20 (XwpParseAPSSIDConfig.c)
 */

__int64 __fastcall XwParseWlanAPProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, unsigned int *a3)
{
  __int64 v6; // rdx
  _DWORD *v7; // r8
  unsigned int NodeStringValue; // ebx
  _DWORD *v9; // rax
  _QWORD *v10; // rdi
  LPVOID v11; // rax
  struct IXMLDOMNode *v13; // [rsp+78h] [rbp+10h] BYREF
  struct IXMLDOMNode *v14; // [rsp+80h] [rbp+18h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v14);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v13);
  if ( v7 )
    *v7 = 0;
  NodeStringValue = XcGetNodeStringValue(
                      a1,
                      L"WLANAPProfile:name",
                      (unsigned __int16 *)(v6 + 24),
                      0x100uLL,
                      0,
                      0LL,
                      0LL);
  if ( !NodeStringValue )
  {
    v9 = Xc_Process_user_allocate(0x48uLL);
    v10 = v9;
    if ( v9 )
    {
      v9[1] |= 3u;
      v9[6] = 0;
      v9[5] = 8;
      *v9 = 1;
      v9[4] = 1;
      NodeStringValue = XcGetFirstNode(a1, (const OLECHAR *)L"WLANAPProfile:SSIDConfig", &v14);
      if ( NodeStringValue == 1168 )
        NodeStringValue = 1206;
      if ( !NodeStringValue )
      {
        NodeStringValue = XwpParseAPSSIDConfig(v14, v10, a3);
        if ( !NodeStringValue )
        {
          NodeStringValue = XcGetFirstNode(a1, (const OLECHAR *)L"WLANAPProfile:MSM", &v13);
          if ( NodeStringValue == 1168 )
            NodeStringValue = 1206;
          if ( !NodeStringValue )
          {
            v11 = Xc_Process_user_allocate(0x1C0uLL);
            v10[4] = v11;
            if ( v11 )
            {
              NodeStringValue = XwpParseAPMSMSettings(v13);
              if ( !NodeStringValue )
              {
                *((_QWORD *)a2 + 69) = v10;
                v10 = 0LL;
              }
            }
            else
            {
              NodeStringValue = GetLastError();
            }
          }
        }
      }
      if ( v10 )
        WcFreeDot11ACProfile(v10);
    }
    else
    {
      NodeStringValue = GetLastError();
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v13);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v14);
  return NodeStringValue;
}
