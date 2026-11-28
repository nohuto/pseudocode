/*
 * XREFs of ?QueryService@ApplicationIdentityInfo@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801F8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIApplicationIdentityInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIApplicationIdentityInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F6298 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@_ea_1801F6298.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationIdentityInfo::QueryService(
        ApplicationIdentityInfo *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v7; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IApplicationIdentityInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v8; // rcx
  HRESULT v9; // eax
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v14 = -2LL;
  v7 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1 )
    v7 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data4;
  v8 = (ApplicationIdentityInfo *)((char *)this - 32);
  if ( v7 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v8, &result);
    Service = IUnknown_QueryService(GITSitePtr->ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  }
  else
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IApplicationIdentityInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v8,
           riid,
           ppvObj);
    Service = v9;
    if ( v9 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x100u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      v9);
  }
  return Service;
}
