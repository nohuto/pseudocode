/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D1FC0
 * Callers:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180097874 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002E44C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@_ea_18002E44C.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F2B0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // di
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rbx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  unsigned int Service; // eax
  unsigned int v12; // ebx
  IUnknown *punk[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  LODWORD(punk[0]) = 0;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( v8 )
  {
    punk[0] = 0LL;
    v9 = (RTL_SRWLOCK *)((char *)this - 32);
    v4 = 1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)punk);
    v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)v9->Ptr + 4);
    if ( v10 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    else
      v10(v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                (__int64)this - 32,
                (__int64)a3,
                a4);
  }
  v12 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)punk);
  return v12;
}
