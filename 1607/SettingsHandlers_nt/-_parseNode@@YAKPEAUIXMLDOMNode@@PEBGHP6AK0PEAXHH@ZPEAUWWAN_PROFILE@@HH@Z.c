/*
 * XREFs of ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x1802B62F4
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x1802B5E90 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseProfile @ 0x1802B637C (_parseProfile.c)
 *     _parseRootNodeExt @ 0x1802B6780 (_parseRootNodeExt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall _parseNode(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int (*a4)(struct IXMLDOMNode *, void *, int, int),
        struct WWAN_PROFILE *a5,
        unsigned int a6,
        unsigned int a7)
{
  const unsigned __int16 *v9; // rdx
  struct IXMLDOMNode *v10; // r10
  unsigned int SingleNode; // eax
  unsigned int v12; // ebx
  struct IXMLDOMNode *v14[3]; // [rsp+30h] [rbp-18h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v14);
  SingleNode = XcGetSingleNode(v10, v9, v14);
  v12 = 0;
  if ( !SingleNode )
  {
    SingleNode = ((__int64 (__fastcall *)(struct IXMLDOMNode *, struct WWAN_PROFILE *, _QWORD, _QWORD))a4)(
                   v14[0],
                   a5,
                   a6,
                   a7);
LABEL_6:
    v12 = SingleNode;
    goto LABEL_7;
  }
  if ( !a3 || SingleNode != 1168 )
    goto LABEL_6;
LABEL_7:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v14);
  return v12;
}
