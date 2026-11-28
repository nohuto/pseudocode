/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800CF570
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002E44C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@_ea_18002E44C.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800304B0 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::QueryService(CShellExecute *this, GUID *guidService, IID *riid, void **ppvOut)
{
  __int64 v6; // rax
  CShellExecute *v8; // rdi
  HRESULT Service; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ecx
  SID **v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  HRESULT v23; // eax
  __int64 v24; // rcx
  LPVOID *Seed; // rax
  volatile int *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void **v29; // r8
  bool v30; // zf
  _WORD *v31; // rax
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
      goto LABEL_33;
    v30 = *((_DWORD *)this + 47) == 0;
    goto LABEL_57;
  }
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 15) )
      goto LABEL_40;
    goto LABEL_33;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v11 )
    goto LABEL_62;
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v12 )
  {
LABEL_62:
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_33;
    Service = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  *((_QWORD *)v8 + 16),
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &v32);
      if ( Service >= 0 )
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
    goto LABEL_53;
  }
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v13 )
  {
    v30 = (*((_DWORD *)this + 44) & 0x100100) == 0;
LABEL_57:
    if ( v30 )
      goto LABEL_40;
    goto LABEL_33;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v14 )
  {
    if ( (*((_DWORD *)this + 44) & 0x8000) != 0 )
      goto LABEL_40;
    v30 = (*((_DWORD *)this + 44) & 0x400) == 0;
    goto LABEL_57;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v15 )
    goto LABEL_40;
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v16 )
  {
    if ( (*((_DWORD *)this + 44) & 0x10003) != 1 )
      goto LABEL_33;
    v31 = (_WORD *)*((_QWORD *)this + 13);
    if ( !v31 )
      goto LABEL_33;
    v30 = *v31 == 46;
    goto LABEL_57;
  }
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v17 )
  {
    v24 = *((_QWORD *)this + 28);
    if ( v24 )
    {
      v29 = ppvOut;
      goto LABEL_51;
    }
    Service = IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
    if ( Service != -2147467263 )
      return (unsigned int)Service;
    Seed = (LPVOID *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v32);
    v26 = 0LL;
    if ( &ppv != Seed )
    {
      v26 = (volatile int *)*Seed;
      *Seed = 0LL;
    }
    v27 = *((_QWORD *)v8 + 28);
    *((_QWORD *)v8 + 28) = v26;
    if ( v27 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v27,
        v26);
    v28 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v28,
        v26);
    }
    v24 = *((_QWORD *)v8 + 28);
    if ( v24 )
    {
      v29 = ppvOut;
LABEL_51:
      v23 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              v24,
              (__int64)riid,
              v29);
      goto LABEL_52;
    }
    Service = -2147024882;
LABEL_53:
    if ( Service != -2147467263 )
      return (unsigned int)Service;
    goto LABEL_33;
  }
  v18 = 0;
  v19 = &off_1805B39B8;
  while ( 1 )
  {
    v20 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v19)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v19)->Revision )
      v20 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v19)->SubAuthority;
    if ( !v20 )
      break;
    ++v18;
    v19 += 2;
    if ( (unsigned __int64)v18 >= 3 )
      goto LABEL_33;
  }
  if ( (*((_DWORD *)&unk_1805B39B0 + 4 * v18) & *((_DWORD *)v8 + 44)) != 0 )
  {
    this = v8;
LABEL_40:
    v23 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
LABEL_52:
    Service = v23;
    goto LABEL_53;
  }
LABEL_33:
  v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v21 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
  return (unsigned int)Service;
}
