/*
 * XREFs of ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x1803FE84C
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180400890 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180401C34 (-innerText@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180401C9C (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180401D00 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180401E60 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 */

__int64 __fastcall _GetApplicationIdFromNodeWithDefault(struct CXMLDOMNode *a1, UINT *a2, char **a3)
{
  int v5; // esi
  unsigned __int64 v6; // rdi
  const OLECHAR *v7; // rax
  OLECHAR *v8; // rax
  WCHAR *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-278h]
  __int64 v17; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  CXMLDOMNode::selectNodes(a1, &v17, L"./@Id");
  v6 = -1LL;
  if ( !(unsigned int)CXMLDOMNodeList::length((CXMLDOMNodeList *)&v17) )
    goto LABEL_9;
  CXMLDOMNodeList::next(&v17, v18);
  v7 = CXMLDOMNode::innerText((CXMLDOMNode *)v18);
  v8 = SysAllocString(v7);
  v9 = v8;
  if ( v8 && SysStringLen(v8) )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v9[v12] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v9, v12, v16, a3);
  }
  SysFreeString(v9);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v18);
  if ( v5 < 0 )
  {
LABEL_9:
    if ( a2 && (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *a2, Buffer, 260) - 1) <= 0x103 )
    {
      do
        ++v6;
      while ( Buffer[v6] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, Buffer, v6, v16, a3);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  return (unsigned int)v5;
}
