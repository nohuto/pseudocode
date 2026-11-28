/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1801D10EC (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801D3A5C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800391F8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18003A680 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003DC98 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18007D150 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800D311C (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F8D28 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801953D8 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18019552C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x180195548 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x18019A4DC (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x18019A8EC (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x1801BD888 (--$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1801BD8F8 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BDB90 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BDB90.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF470 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C36FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C3B48 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801C8DA0 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C8F80 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18047802C (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(IUnknown ***this, const char *a2, int a3)
{
  char v5; // r12
  CSafeServiceSite *v6; // rdi
  struct IShellItemArray *v7; // rbx
  unsigned int v8; // r14d
  volatile int *v9; // rdx
  unsigned int v11; // r12d
  signed int Items; // ebx
  IUnknown **v13; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v15; // r9
  IUnknown **v16; // rcx
  struct IUnknownVtbl *v17; // rax
  int v18; // ebx
  unsigned int ExplorerFlag; // r13d
  bool v20; // cf
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  CSafeServiceSite *v22; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItemArray *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[96]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[40]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v30[192]; // [rsp+280h] [rbp+180h] BYREF
  struct _GUID v31[33]; // [rsp+340h] [rbp+240h] BYREF

  v21 = a3;
  v5 = a3;
  TelemetryCorrelationVectorServiceProvider::Make(
    (__int64 *)&v26,
    (IUnknown *)((unsigned __int64)(this + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v6 = (CSafeServiceSite *)v26;
  v7 = 0LL;
  v23 = 0LL;
  if ( v26 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)&v23,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((CSafeServiceSite *)((char *)v6 + 40), (char **)&v23);
    v7 = v23;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v29,
    (__int64)"DefViewInvoke");
  v29[0] = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v29,
    (const char *)v7);
  if ( v7 )
    CoTaskMemFree(v7);
  v18 = 0;
  ExplorerFlag = CDefView::_GetExplorerFlag((CDefView *)this);
  v8 = 1;
  if ( !a2 )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand((CDefView *)this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(
        &v23,
        v6,
        (unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(pwszDst, 2LL, &pszPath);
      v26 = v23;
      v20 = this[131] != 0LL;
      v25 = 35;
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
        &v25,
        &v26,
        (char *)this + (-(__int64)v20 & 0xFFFFFFFFFFFFFFF8uLL) + 1056,
        pwszDst);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, 1LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v23);
      goto LABEL_8;
    }
    if ( (v5 & 0x20) != 0 )
    {
      a2 = "properties";
    }
    else
    {
      ExplorerFlag |= 1u;
      v18 = 2;
      if ( (v5 & 4) != 0 )
        ExplorerFlag |= 4u;
    }
  }
  v11 = v18 | 4;
  if ( a2
    || (v11 = v18, (unsigned int)CDefView::IsSafeToDefaultVerb((CDefView *)this))
    && (int)CDefView::_FireEvent((CDefView *)this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(a2, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v23);
      if ( Items >= 0 )
      {
        memset_0(v31, 0, 0x208uLL);
        v13 = this[105];
        if ( v13 )
        {
          lpVtbl = (*v13)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v13, 0x21u, (_QWORD *)0x104, v31);
          else
            ((void (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))lpVtbl)(v13, 33LL, 260LL, v31);
        }
        v27[0] = 0LL;
        LODWORD(v24) = 0;
        v25 = 4;
        Items = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                  v27,
                  &v24,
                  &v25);
        if ( Items >= 0 )
        {
          (*(void (__fastcall **)(__int64, IUnknown ***))(*(_QWORD *)v27[0] + 24LL))(v27[0], this);
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            &v26,
            v6,
            (v27[0] + 32) & -(__int64)(v27[0] != 0),
            (unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
          v15 = (unsigned __int8)(v21 & 8) << 27;
          LODWORD(v15) = v15 | 0x10000000;
          if ( (v21 & 4) == 0 )
            v15 = (unsigned __int8)(v21 & 8) << 27;
          Items = SHInvokeCommandOnBackgroundThread(
                    this[78],
                    (v27[0] + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v27[0] >> 64),
                    v23,
                    v15,
                    ExplorerFlag,
                    (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                    (unsigned __int64)v31 & -(__int64)(LOWORD(v31[0].Data1) != 0));
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v23, &v25) >= 0
            && v25
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v23->lpVtbl->GetItemAt)(v23, 0LL, &v24) >= 0 )
          {
            if ( v25 == 1 )
            {
              v16 = this[105];
              if ( v16 )
              {
                v17 = (*v16)[3].lpVtbl;
                if ( v17 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(v16, 0x6Cu, pwszDst, (struct _GUID *)v24);
                else
                  ((void (__fastcall *)(IUnknown **, __int64, WCHAR *, __int64))v17)(v16, 108LL, pwszDst, v24);
              }
            }
            FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(v30, v11, pwszDst);
            v22 = (CSafeServiceSite *)v26;
            v21 = 35;
            FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
              &v21,
              &v22,
              &v24,
              v30);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v26);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v27);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v29,
    (unsigned int)Items);
  v8 = Items;
LABEL_8:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)v29);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v6,
      v9);
  return v8;
}
