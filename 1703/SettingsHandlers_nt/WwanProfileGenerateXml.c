/*
 * XREFs of WwanProfileGenerateXml @ 0x18025A2D8
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800BBA44 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateRootNode @ 0x1802576C4 (_generateRootNode.c)
 *     ?XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18025AB6C (-XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18025AE9C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18025B89C (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x180292D60 (WwanMemAlloc.c)
 */

__int64 __fastcall WwanProfileGenerateXml(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned int RootNode; // eax
  unsigned int v6; // edi
  struct IXMLDOMDocument2 *v7; // rbx
  unsigned __int16 *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbp
  unsigned __int16 *v14; // [rsp+20h] [rbp-28h] BYREF
  struct IXMLDOMDocument2 *v15; // [rsp+50h] [rbp+8h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v15);
  *((_DWORD *)a1 + 983) = 2;
  RootNode = XcCreateXmlDoc(
               (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='htt"
                           "p://www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft.co"
                           "m/networking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN/pr"
                           "ofile/v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5' xmlns:MBNP"
                           "rofileV6='http://www.microsoft.com/networking/WWAN/profile/v6' xmlns:MBNProfileV7='http://www"
                           ".microsoft.com/networking/WWAN/profile/v7'",
               0LL,
               &v15);
  v6 = 0;
  if ( RootNode )
    goto LABEL_9;
  v7 = v15;
  RootNode = XcAddXmlPI(v15);
  if ( RootNode )
    goto LABEL_9;
  RootNode = generateRootNode(v7, a1);
  if ( RootNode )
    goto LABEL_9;
  RootNode = XcGetNodeXmlIndented((struct IXMLDOMNode *)v7, &v14);
  if ( RootNode )
    goto LABEL_9;
  v8 = v14;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( v14[v10] );
  v11 = (unsigned __int16 *)WwanMemAlloc(2 * v10 + 2);
  v12 = v11;
  if ( !v11 )
  {
    Xc_Process_user_free(v8);
    RootNode = 8;
LABEL_9:
    v6 = RootNode;
    goto LABEL_10;
  }
  do
    ++v9;
  while ( v8[v9] );
  StringCchCopyW(v11, v9 + 1, (size_t *)v8);
  Xc_Process_user_free(v8);
  *a3 = v12;
LABEL_10:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v15);
  return v6;
}
