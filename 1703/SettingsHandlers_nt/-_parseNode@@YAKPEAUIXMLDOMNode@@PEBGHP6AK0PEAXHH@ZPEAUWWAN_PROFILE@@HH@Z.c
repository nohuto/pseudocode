/*
 * XREFs of ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x180258CC8
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x180258870 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseProfile @ 0x180258D48 (_parseProfile.c)
 *     _parseRootNodeExt @ 0x1802592A0 (_parseRootNodeExt.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025BA8C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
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

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v14);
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
