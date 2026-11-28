/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007D200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18004E5C8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProv.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801BCC8C (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bl
  __int64 v8; // rax
  char *v9; // rcx
  IUnknown **GITSitePtr; // rax
  unsigned int Service; // eax
  unsigned int v12; // edi
  CSafeServiceSite *v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  LODWORD(v14[0]) = 0;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  v9 = (char *)this - 32;
  if ( v8 )
  {
    GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(v9, v14);
    Service = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
    v4 = 1;
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                (__int64)v9,
                a3,
                a4);
  }
  v12 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v14);
  return v12;
}
