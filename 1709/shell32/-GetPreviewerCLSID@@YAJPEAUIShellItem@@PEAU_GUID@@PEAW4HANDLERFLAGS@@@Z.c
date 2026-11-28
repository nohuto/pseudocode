/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180322D64
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18039A030 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180414BE0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18032253C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x180322664 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180323614 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180323780 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x1803237B0 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x18032387C (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x180323DA8 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // dl
  struct wil::details::IFunctorHost *v11; // r8
  HRESULT v12; // eax
  __int64 v13; // rdx
  _QWORD v15[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v16; // [rsp+58h] [rbp-A8h]
  _QWORD v17[5]; // [rsp+60h] [rbp-A0h] BYREF
  enum HANDLERFLAGS *v18; // [rsp+88h] [rbp-78h] BYREF
  int v19; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v20; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h] BYREF
  int v23; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+C8h] [rbp-38h] BYREF
  void **v27; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-20h] BYREF
  int v29; // [rsp+ECh] [rbp-14h]
  _QWORD *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  _QWORD v32[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR psz[40]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v18 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v22 + 136LL))(
         v22,
         &PKEY_FileExtension,
         &pv);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_20;
  }
  v20 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"FilePreviewGeneration");
  v32[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v32);
  v19 = -2147467259;
  v17[0] = &v19;
  LOBYTE(v8) = 2;
  v17[1] = &pv;
  v17[2] = &pclsid;
  v17[3] = &v18;
  v17[4] = &v20;
  v15[2] = 0LL;
  v15[0] = retaddr;
  v16 = 61;
  v15[1] = "shell\\shell32\\richpreviewutil.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v9, v8);
  v26[0] = &off_180511548;
  v26[1] = v17;
  v27 = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v28, v10);
  v31 = 8284466;
  v30 = v15;
  wil::details::RunFunctor((wil::details *)v26, (struct wil::details::IFunctor *)&v27, v11);
  if ( v28 )
    *(_DWORD *)(v28 + 16) = v29;
  if ( v19 >= 0 )
    goto LABEL_18;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v12 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
          a1,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          &v21);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v23 = 39;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v21 + 32LL))(
            v21,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v23);
    v6 = v12;
    if ( v12 < 0 )
    {
      v13 = 78LL;
      goto LABEL_16;
    }
    v12 = SHCLSIDFromString(psz, &pclsid);
    v6 = v12;
    if ( v12 < 0 )
    {
      v13 = 80LL;
      goto LABEL_16;
    }
    v12 = _ValidateHandlerRegistration(&pclsid);
    v6 = v12;
    if ( v12 < 0 )
    {
      v13 = 81LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_18:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v32, v20);
    v6 = 0;
    *a2 = pclsid;
    goto LABEL_19;
  }
  v13 = 74LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_19:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v32);
LABEL_20:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return v6;
}
