/*
 * XREFs of ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A3F18
 * Callers:
 *     ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A7210 (-_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 *     ?OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800B24E0 (-OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180229C74 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x180233248 (-ReleaseSearcher@CUpdateSearcher@@QEAAXXZ.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x18023344C (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180233800 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180239EDC (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18023C200 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x18023DCD8 (-CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x18023E688 (-CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 *     ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18023EE7C (-CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 *     ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x1802401DC (-CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180242A28 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180246CF4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x18025FA70 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 *     ?DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x180262320 (-DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1802624A0 (-GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVA.c)
 *     ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x180262670 (-GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext.c)
 *     ?StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x180262B50 (-StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

struct IUnknown *__fastcall ATL::AtlComPtrAssign(struct IUnknown **a1, struct IUnknown *a2)
{
  if ( !a1 )
    return 0LL;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  if ( *a1 )
    ((void (__fastcall *)(_QWORD))(*a1)->Release)(*a1);
  *a1 = a2;
  return a2;
}
