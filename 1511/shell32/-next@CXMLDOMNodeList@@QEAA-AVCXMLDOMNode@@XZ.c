/*
 * XREFs of ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180401D00
 * Callers:
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x1803FE84C (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180400890 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z @ 0x1803F979C (--0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z.c)
 */

CXMLDOMNode *__fastcall CXMLDOMNodeList::next(__int64 *a1, CXMLDOMNode *a2)
{
  __int64 v2; // rsi
  struct IXMLDOMNode *v4; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 72LL))(v2, SecuritySet);
    v4 = *(struct IXMLDOMNode **)SecuritySet;
  }
  CXMLDOMNode::CXMLDOMNode(a2, v4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return a2;
}
