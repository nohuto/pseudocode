/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004D500
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18007D2C8 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::QueryService(IUnknown **this, GUID *guidService, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  CShellExecute *v8; // rbp
  HRESULT Service; // edi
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
  LPVOID *Seed; // rax
  LPVOID v25; // rdx
  __int64 v26; // rcx
  const GUID *v27; // rcx
  void *v28; // r8
  const GUID *v29; // rcx
  void *v30; // r8
  const GUID *v31; // rcx
  __int64 v32; // r8
  void (*v33)(void); // rax
  const GUID *v34; // rcx
  _QWORD *v35; // r9
  const GUID *v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // r9
  const GUID *v39; // rcx
  _QWORD *v40; // r9
  bool v41; // zf
  IUnknown *v42; // rax
  HRESULT v43; // eax
  __int64 v44; // [rsp+30h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  v8 = (CShellExecute *)this;
  Service = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v7 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v7 )
  {
    if ( this[12] )
      goto LABEL_36;
    v41 = *((_DWORD *)this + 47) == 0;
    goto LABEL_71;
  }
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v10 )
  {
    if ( this[15] )
      goto LABEL_43;
    goto LABEL_36;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v11 )
    goto LABEL_75;
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v12 )
  {
LABEL_75:
    if ( !this[16] )
      goto LABEL_36;
    v43 = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    Service = v43;
    if ( v43 >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  *((_QWORD *)v8 + 16),
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &v44);
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, GUID *, const struct _GUID *, void **))(*(_QWORD *)v44 + 24LL))(
                    v44,
                    guidService,
                    a3,
                    a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      v33 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
      goto LABEL_61;
    }
    goto LABEL_62;
  }
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v13 )
  {
    v41 = ((_DWORD)this[22] & 0x100100) == 0;
    goto LABEL_71;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v14 )
  {
    if ( ((_DWORD)this[22] & 0x8000) != 0 )
      goto LABEL_43;
    v41 = ((_DWORD)this[22] & 0x400) == 0;
    goto LABEL_71;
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
    if ( ((_DWORD)this[22] & 0x10003) != 1 )
      goto LABEL_36;
    v42 = this[13];
    if ( !v42 )
      goto LABEL_36;
    v41 = LOWORD(v42->lpVtbl) == 46;
    goto LABEL_71;
  }
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v17 )
  {
    if ( this[28] )
    {
      *a4 = 0LL;
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( !InlineIsEqualGUID(v34, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          if ( InlineIsEqualGUID(v36, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa)
            || InlineIsEqualGUID(v39, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *v40 = v32;
            goto LABEL_58;
          }
LABEL_86:
          Service = -2147467262;
          if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v32 + 8), a3, a4) >= 0 )
            Service = 0;
LABEL_59:
          if ( Service < 0 )
            goto LABEL_62;
          goto LABEL_60;
        }
        *v38 = v37;
LABEL_85:
        Service = 0;
LABEL_60:
        v33 = *(void (**)(void))(*(_QWORD *)*a4 + 8LL);
LABEL_61:
        v33();
        goto LABEL_62;
      }
      *v35 = v28;
      goto LABEL_91;
    }
    Service = IUnknown_QueryService(this[27], guidService, a3, a4);
    if ( Service != -2147467263 )
      return (unsigned int)Service;
    Seed = (LPVOID *)TelemetryCorrelationVectorServiceProvider::MakeSeed(&v44);
    v25 = 0LL;
    if ( &ppv != Seed )
    {
      v25 = *Seed;
      *Seed = 0LL;
    }
    v26 = *((_QWORD *)v8 + 28);
    *((_QWORD *)v8 + 28) = v25;
    if ( v26 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    if ( v44 )
    {
      v44 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    }
    if ( *((_QWORD *)v8 + 28) )
    {
      *a4 = 0LL;
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( !InlineIsEqualGUID(v27, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          if ( InlineIsEqualGUID(v29, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa)
            || InlineIsEqualGUID(v31, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *a4 = (void *)v32;
LABEL_58:
            Service = 0;
            goto LABEL_59;
          }
          goto LABEL_86;
        }
        *a4 = v30;
        goto LABEL_85;
      }
      *a4 = v28;
LABEL_91:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
      Service = 0;
      goto LABEL_62;
    }
    Service = -2147024882;
LABEL_62:
    if ( Service != -2147467263 )
      return (unsigned int)Service;
    goto LABEL_36;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v18 )
  {
    v41 = ((_DWORD)this[22] & 0x400) == 0;
LABEL_71:
    if ( v41 )
      goto LABEL_43;
    goto LABEL_36;
  }
  v19 = 0;
  v20 = &off_180502B40;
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
  if ( (*((_DWORD *)&unk_180502B38 + 4 * (int)v19) & *((_DWORD *)v8 + 44)) != 0 )
  {
    this = (IUnknown **)v8;
LABEL_43:
    Service = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_62;
  }
LABEL_36:
  v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v22 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, a3, a4);
  return (unsigned int)Service;
}
