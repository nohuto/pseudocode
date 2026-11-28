/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004BAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18004E5C8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProv.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800B5068 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::QueryService(CShellExecute *this, GUID *guidService, IID *riid, void **ppvOut)
{
  __int64 v6; // rax
  CShellExecute *v8; // rdi
  unsigned int Service; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ecx
  SID **v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  HRESULT v24; // eax
  __int64 v25; // rcx
  LPVOID *Seed; // rax
  LPVOID v27; // rdx
  __int64 v28; // rcx
  bool v29; // zf
  _WORD *v30; // rax
  HRESULT v31; // eax
  __int64 v32; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  *ppvOut = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  v8 = this;
  Service = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v6 )
  {
    if ( *((_QWORD *)this + 12) )
      goto LABEL_36;
    v29 = *((_DWORD *)this + 47) == 0;
    goto LABEL_59;
  }
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 15) )
      goto LABEL_43;
    goto LABEL_36;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v11 )
    goto LABEL_63;
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v12 )
  {
LABEL_63:
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_36;
    v31 = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    Service = v31;
    if ( v31 >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  *((_QWORD *)v8 + 16),
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &v32);
      if ( (Service & 0x80000000) == 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v32 + 24LL))(
                    v32,
                    guidService,
                    riid,
                    ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
LABEL_55:
    if ( Service != -2147467263 )
      return Service;
    goto LABEL_36;
  }
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v13 )
  {
    v29 = (*((_DWORD *)this + 44) & 0x100100) == 0;
    goto LABEL_59;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v14 )
  {
    if ( (*((_DWORD *)this + 44) & 0x8000) != 0 )
      goto LABEL_43;
    v29 = (*((_DWORD *)this + 44) & 0x400) == 0;
    goto LABEL_59;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v15 )
    goto LABEL_43;
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v16 )
  {
    if ( (*((_DWORD *)this + 44) & 0x10003) != 1 )
      goto LABEL_36;
    v30 = (_WORD *)*((_QWORD *)this + 13);
    if ( !v30 )
      goto LABEL_36;
    v29 = *v30 == 46;
    goto LABEL_59;
  }
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v17 )
  {
    v25 = *((_QWORD *)this + 28);
    if ( v25 )
      goto LABEL_53;
    Service = IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
    if ( Service != -2147467263 )
      return Service;
    Seed = (LPVOID *)TelemetryCorrelationVectorServiceProvider::MakeSeed(&v32);
    v27 = 0LL;
    if ( &ppv != Seed )
    {
      v27 = *Seed;
      *Seed = 0LL;
    }
    v28 = *((_QWORD *)v8 + 28);
    *((_QWORD *)v8 + 28) = v27;
    if ( v28 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    if ( v32 )
    {
      v32 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    v25 = *((_QWORD *)v8 + 28);
    if ( v25 )
    {
LABEL_53:
      v24 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              v25,
              riid,
              ppvOut);
      goto LABEL_54;
    }
    Service = -2147024882;
    goto LABEL_55;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v18 )
  {
    v29 = (*((_DWORD *)this + 44) & 0x400) == 0;
LABEL_59:
    if ( v29 )
      goto LABEL_43;
    goto LABEL_36;
  }
  v19 = 0;
  v20 = &off_1805036B8;
  while ( 1 )
  {
    v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v20)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v20)->Revision )
      v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v20)->SubAuthority;
    if ( !v21 )
      break;
    ++v19;
    v20 += 2;
    if ( v19 >= 3 )
      goto LABEL_36;
  }
  if ( (*((_DWORD *)&unk_1805036B0 + 4 * (int)v19) & *((_DWORD *)v8 + 44)) != 0 )
  {
    this = v8;
LABEL_43:
    v24 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
LABEL_54:
    Service = v24;
    goto LABEL_55;
  }
LABEL_36:
  v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v22 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
  return Service;
}
