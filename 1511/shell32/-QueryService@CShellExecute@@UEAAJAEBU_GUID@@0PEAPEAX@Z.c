/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180079E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B77DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@_ea_1800B77DC.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126330 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180126330.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801263BC (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::QueryService(
        const unsigned __int16 **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  __int64 v5; // rax
  CShellExecute *v8; // rbp
  unsigned int Service; // r14d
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
  const unsigned __int16 *v24; // rcx
  BOOL *Seed; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void **v29; // r8
  bool v30; // zf
  HRESULT Instance; // eax
  __int64 v33; // [rsp+30h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-50h] BYREF

  *ppvOut = 0LL;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  v8 = (CShellExecute *)this;
  Service = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v5 )
  {
    if ( this[12] )
      goto LABEL_33;
    v30 = *((_DWORD *)this + 47) == 0;
    goto LABEL_57;
  }
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v10 )
  {
    if ( this[15] )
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
    if ( !this[16] )
      goto LABEL_33;
    Instance = CoCreateInstance(
                 &CLSID_ShellWindows,
                 0LL,
                 5u,
                 &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5,
                 (LPVOID *)SecuritySet);
    Service = Instance;
    if ( Instance >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                  *(_QWORD *)SecuritySet,
                  *((_QWORD *)v8 + 16),
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &v33);
      if ( (Service & 0x80000000) == 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v33 + 24LL))(
                    v33,
                    guidService,
                    riid,
                    ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    goto LABEL_53;
  }
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v13 )
  {
    v30 = ((_DWORD)this[22] & 0x100100) == 0;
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
    if ( ((_DWORD)this[22] & 0x8000) != 0 )
      goto LABEL_40;
    v30 = ((_DWORD)this[22] & 0x400) == 0;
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
  if ( v16 )
  {
    v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
      v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
    if ( v17 )
    {
      v18 = 0;
      v19 = &off_18062CBC8;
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
      if ( (*((_DWORD *)&unk_18062CBC0 + 4 * v18) & *((_DWORD *)v8 + 44)) != 0 )
        goto LABEL_39;
      goto LABEL_33;
    }
    v24 = this[28];
    if ( v24 )
    {
      v29 = ppvOut;
      goto LABEL_51;
    }
    Service = IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
    if ( Service != -2147467263 )
      return Service;
    Seed = (BOOL *)TelemetryCorrelationVectorServiceProvider::MakeSeed(&v33);
    v26 = 0LL;
    if ( SecuritySet != Seed )
    {
      v26 = *(_QWORD *)Seed;
      *(_QWORD *)Seed = 0LL;
    }
    v27 = *((_QWORD *)v8 + 28);
    *((_QWORD *)v8 + 28) = v26;
    if ( v27 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v27);
    v28 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
    }
    v24 = (const unsigned __int16 *)*((_QWORD *)v8 + 28);
    if ( v24 )
    {
      v29 = ppvOut;
LABEL_51:
      v23 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              v24,
              riid,
              v29);
      goto LABEL_52;
    }
    Service = -2147024882;
LABEL_53:
    if ( Service != -2147467263 )
      return Service;
    goto LABEL_33;
  }
  if ( ((_DWORD)this[22] & 0x10003) == 1 )
  {
    if ( (unsigned int)IsFileExtension(this[13]) )
    {
LABEL_39:
      this = (const unsigned __int16 **)v8;
LABEL_40:
      v23 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
LABEL_52:
      Service = v23;
      goto LABEL_53;
    }
  }
LABEL_33:
  v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_DefFolderMenu.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_DefFolderMenu.Revision )
    v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_DefFolderMenu.SubAuthority;
  if ( v21 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
  return Service;
}
