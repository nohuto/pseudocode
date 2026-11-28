/*
 * XREFs of ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180401C9C
 * Callers:
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x1803FE84C (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180400890 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CXMLDOMNodeList::length(CXMLDOMNodeList *this)
{
  __int64 v1; // rdi
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  result = 0LL;
  SecuritySet = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 64LL))(v1, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
