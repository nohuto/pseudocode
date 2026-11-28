/*
 * XREFs of XwpParseAPConnectivitySettings @ 0x18025EB34
 * Callers:
 *     XwpParseAPMSMSettings @ 0x18025ED18 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18025B27C (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025BA8C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPPhyConfigNode @ 0x18025EEF4 (XwpParseAPPhyConfigNode.c)
 */

__int64 __fastcall XwpParseAPConnectivitySettings(struct IXMLDOMNode *a1, _DWORD *a2)
{
  unsigned int NodeDWORDValue; // edi
  unsigned int SingleNode; // eax
  int v6; // esi
  int v8; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF
  struct IXMLDOMNode *v10[2]; // [rsp+50h] [rbp-10h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v10);
  NodeDWORDValue = XcGetNodeDWORDValue(a1, L"WLANAPProfile:maxNumberOfClients", &v9, 1u, 0x80u, 1, 0, &v8);
  if ( !NodeDWORDValue )
  {
    SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:phyConfig", v10);
    NodeDWORDValue = SingleNode;
    if ( SingleNode )
    {
      if ( SingleNode != 1168 )
        goto LABEL_12;
      v6 = 0;
      NodeDWORDValue = 0;
    }
    else
    {
      v6 = 1;
      NodeDWORDValue = XwpParseAPPhyConfigNode(v10[0]);
      if ( NodeDWORDValue )
        goto LABEL_12;
    }
    if ( v8 )
    {
      a2[98] = v9;
      a2[97] = 1;
    }
    else
    {
      a2[97] = 0;
    }
    if ( v6 )
    {
      *a2 = 1;
      a2[1] = 0;
      a2[33] = 0;
      a2[65] = 0;
    }
    else
    {
      *a2 = 0;
    }
  }
LABEL_12:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v10);
  return NodeDWORDValue;
}
