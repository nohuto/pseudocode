/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D25CC
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1801D2534 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801D53EC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053AA0 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18005705C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180057DF8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180088980 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800AB6A0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800FC804 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x1801BD6B4 (--$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1801BD728 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BDA2C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BDA2C.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x1801BDC74 (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801BDDF8 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF370 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C39FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C3E38 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801C48D0 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801C96D0 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C98B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D02B8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801D496C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18047A67C (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(IUnknown ***this, PCSTR pszSrc, unsigned int a3)
{
  IUnknown *v5; // r12
  CSafeServiceSite *v6; // rdi
  struct IShellItemArray *v7; // rbx
  int v8; // ebx
  int ExplorerFlag; // r13d
  unsigned int v10; // r14d
  bool v11; // cf
  int v12; // r12d
  int Items; // ebx
  IUnknown **v14; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v16; // r9
  IUnknown **v17; // rcx
  struct IUnknownVtbl *v18; // rax
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  CSafeServiceSite *v21; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItemArray *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[96]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v29[192]; // [rsp+280h] [rbp+180h] BYREF
  struct _GUID v30[33]; // [rsp+340h] [rbp+240h] BYREF

  v24 = a3;
  v5 = (IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v25, v5);
  v6 = (CSafeServiceSite *)v25;
  v7 = 0LL;
  v22 = 0LL;
  if ( v25 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)&v22,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((CSafeServiceSite *)((char *)v6 + 48), (char **)&v22);
    v7 = v22;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"DefViewInvoke");
  v28[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v28,
    (const char *)v7);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = 0;
  ExplorerFlag = CDefView::_GetExplorerFlag((CDefView *)this);
  v10 = 1;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand((CDefView *)this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v22, v6, v5);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        (__int64)pwszDst,
        2,
        (char *)&pszStart);
      v25 = v22;
      v11 = this[131] != 0LL;
      v24 = 35;
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
        &v24,
        &v25,
        (IUnknown ***)((char *)this + (-(__int64)v11 & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
        (__int64)pwszDst);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v28,
        1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v22);
      goto LABEL_39;
    }
    if ( (v24 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else
    {
      ExplorerFlag |= 1u;
      v8 = 2;
      if ( (v24 & 4) != 0 )
        ExplorerFlag |= 4u;
    }
  }
  v12 = v8 | 4;
  if ( pszSrc
    || (v12 = v8, CDefView::IsSafeToDefaultVerb((CDefView *)this))
    && (int)CDefView::_FireEvent((CDefView *)this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v22);
      if ( Items >= 0 )
      {
        memset_0(v30, 0, 0x208uLL);
        v14 = this[105];
        if ( v14 )
        {
          lpVtbl = (*v14)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v14, 0x21u, (_QWORD *)0x104, v30);
          else
            ((void (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))lpVtbl)(v14, 33LL, 260LL, v30);
        }
        v26[0] = 0LL;
        v20 = 0;
        LODWORD(v23) = 4;
        Items = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                  v26,
                  &v20,
                  (int *)&v23);
        if ( Items >= 0 )
        {
          (*(void (__fastcall **)(__int64, IUnknown ***))(*(_QWORD *)v26[0] + 24LL))(v26[0], this);
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            (__int64 *)&v25,
            v6,
            (IUnknown *)((v26[0] + 40) & -(__int64)(v26[0] != 0)),
            (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
          v16 = (unsigned __int8)(v24 & 8) << 27;
          LODWORD(v16) = v16 | 0x10000000;
          if ( (v24 & 4) == 0 )
            v16 = (unsigned __int8)(v24 & 8) << 27;
          Items = SHInvokeCommandOnBackgroundThread(
                    this[78],
                    (v26[0] + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v26[0] >> 64),
                    v22,
                    v16,
                    ExplorerFlag,
                    (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                    (unsigned __int64)v30 & -(__int64)(LOWORD(v30[0].Data1) != 0));
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v22, &v24) >= 0
            && v24
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v22->lpVtbl->GetItemAt)(v22, 0LL, &v23) >= 0 )
          {
            if ( v24 == 1 )
            {
              v17 = this[105];
              if ( v17 )
              {
                v18 = (*v17)[3].lpVtbl;
                if ( v18 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(v17, 0x6Cu, pwszDst, (struct _GUID *)v23);
                else
                  ((void (__fastcall *)(IUnknown **, __int64, WCHAR *, __int64))v18)(v17, 108LL, pwszDst, v23);
              }
            }
            FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
              (__int64)v29,
              v12,
              (char *)pwszDst);
            v21 = (CSafeServiceSite *)v25;
            v20 = 35;
            FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
              &v20,
              &v21,
              &v23,
              (__int64)v29);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v25);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v26);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v28,
    Items);
  v10 = Items;
LABEL_39:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke(v28);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v6);
  return v10;
}
