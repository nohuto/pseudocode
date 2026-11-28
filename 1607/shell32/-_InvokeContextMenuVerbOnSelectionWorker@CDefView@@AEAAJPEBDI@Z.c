/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x18015A0A8 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18015C710 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800B8650 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180139774 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801436B0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014BA1C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014BA1C.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014C780 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18014C780.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x18015C758 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18015CDB8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18015CE8C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015E6AC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x18015E97C (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x18015EA64 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x180189DD0 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x180189E38 (--$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18018F16C (SHInvokeCommandOnBackgroundThread.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801921BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Detai.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180192EEC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x180194BAC (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(IStream **this, PCSTR pszSrc, char a3)
{
  IUnknown *v6; // rdx
  char *v7; // rbx
  int ExplorerFlag; // eax
  struct IShellItemArray *v9; // rbx
  int v10; // r15d
  int v11; // r12d
  unsigned int v12; // r14d
  int Items; // esi
  IUnknown **v14; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall *v16)(CWRLObjectWithGITSite *, struct IUnknown *); // rax
  struct IUnknown *v17; // r9
  IUnknown *v18; // r8
  int v19; // r9d
  IUnknown *v20; // rdx
  IUnknown **v21; // rcx
  struct IUnknownVtbl *v22; // rax
  volatile int *v23; // rdx
  struct IUnknown *v25; // r8
  char *v26; // r8
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v32; // [rsp+68h] [rbp-98h] BYREF
  CWRLObjectWithGITSite *v33[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[96]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[40]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v36[192]; // [rsp+280h] [rbp+180h] BYREF
  struct _GUID v37[33]; // [rsp+340h] [rbp+240h] BYREF

  if ( this )
    v6 = (IUnknown *)(this + 25);
  else
    v6 = 0LL;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v32, v6);
  v7 = *TelemetryCorrelationVectorServiceProvider::Increment((char **)&pv, (__int64 *)&v32);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"DefViewInvoke");
  v35[0] = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v35,
    v7);
  if ( pv )
    CoTaskMemFree(pv);
  ExplorerFlag = CDefView::_GetExplorerFlag((CDefView *)this);
  v9 = v32;
  v10 = 0;
  v11 = ExplorerFlag;
  v12 = 1;
  if ( pszSrc )
    goto LABEL_48;
  if ( (unsigned int)CDefView::_OnDefaultCommand((CDefView *)this) )
  {
    if ( (a3 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else
    {
      v11 |= 1u;
      v10 = 2;
      if ( (a3 & 4) == 0 )
      {
LABEL_9:
        if ( !CDefView::IsSafeToDefaultVerb((CDefView *)this)
          || (int)CDefView::_FireEvent((CDefView *)this, 203, 0LL) < 0 )
        {
          Items = -2147024891;
LABEL_40:
          wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (FileExplorerTelemetry::DefViewInvoke *)v35,
            Items);
          v12 = Items;
          goto LABEL_41;
        }
LABEL_11:
        if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
        {
          CDefView::_OnDelayedSelectionChange((HWND *)this);
          Items = CDefView::_GetItems(
                    (CDefView *)this,
                    1u,
                    0,
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    (void **)&v32);
          if ( Items >= 0 )
          {
            memset_0(v37, 0, 0x208uLL);
            v14 = (IUnknown **)this[105];
            if ( v14 )
            {
              lpVtbl = (*v14)[3].lpVtbl;
              if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                CBaseShellFolderViewCB::MessageSFVCB(v14, 0x21u, (_QWORD *)0x104, v37);
              else
                ((void (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))lpVtbl)(v14, 33LL, 260LL, v37);
            }
            v33[0] = 0LL;
            v27 = 0;
            v31 = 4;
            Items = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                      (__int64 *)v33,
                      (__int64)&v27,
                      (__int64)&v31);
            if ( Items >= 0 )
            {
              v16 = *(__int64 (__fastcall **)(CWRLObjectWithGITSite *, struct IUnknown *))(*(_QWORD *)v33[0] + 24LL);
              if ( v16 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v33[0], (struct IUnknown *)this);
              else
                v16(v33[0], (struct IUnknown *)this);
              if ( this )
                v17 = (struct IUnknown *)(this + 25);
              else
                v17 = 0LL;
              if ( v33[0] )
                v18 = (IUnknown *)((char *)v33[0] + 32);
              else
                v18 = 0LL;
              TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject((__int64 *)&pv, (IUnknown *)v9, v18, v17);
              v19 = 0;
              if ( (a3 & 8) != 0 )
                v19 = 0x40000000;
              if ( (a3 & 4) != 0 )
                v19 |= 0x10000000u;
              if ( v33[0] )
                v20 = (IUnknown *)((char *)v33[0] + 32);
              else
                v20 = 0LL;
              Items = SHInvokeCommandOnBackgroundThread(
                        this[78],
                        v20,
                        (IUnknown *)v32,
                        v19,
                        v11,
                        (const WCHAR *)((unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0)),
                        (const WCHAR *)((unsigned __int64)v37 & -(__int64)(LOWORD(v37[0].Data1) != 0)));
              if ( Items >= 0
                && (int)IShellItemArray_GetEstimatedCount(v32, &v31) >= 0
                && v31
                && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v32->lpVtbl->GetItemAt)(
                     v32,
                     0LL,
                     &v30) >= 0 )
              {
                if ( v31 == 1 )
                {
                  v21 = (IUnknown **)this[105];
                  if ( v21 )
                  {
                    v22 = (*v21)[3].lpVtbl;
                    if ( v22 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                      CBaseShellFolderViewCB::MessageSFVCB(v21, 0x6Cu, pwszDst, (struct _GUID *)v30);
                    else
                      ((void (__fastcall *)(IUnknown **, __int64, WCHAR *, __int64))v22)(v21, 108LL, pwszDst, v30);
                  }
                }
                FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
                  (__int64)v36,
                  v10,
                  (char *)pwszDst);
                v29 = pv;
                v27 = 35;
                FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
                  &v27,
                  &v29,
                  &v30,
                  (__int64)v36);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
            }
            ((void (__fastcall *)(struct IShellItemArray *))v32->lpVtbl->Release)(v32);
            Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease((__int64 *)v33);
          }
        }
        goto LABEL_40;
      }
      v11 |= 4u;
    }
    if ( !pszSrc )
      goto LABEL_9;
LABEL_48:
    v10 |= 4u;
    goto LABEL_11;
  }
  if ( this )
    v25 = (struct IUnknown *)(this + 25);
  else
    v25 = 0LL;
  v9 = v32;
  TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v32, (CWRLObjectWithGITSite *)v32, v25);
  FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails((__int64)pwszDst, 2, (char *)&pszPath);
  v26 = (char *)(this + 131);
  if ( !this[131] )
    v26 = (char *)(this + 132);
  pv = v32;
  v31 = 35;
  FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
    &v31,
    &pv,
    v26,
    (__int64)pwszDst);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (FileExplorerTelemetry::DefViewInvoke *)v35,
    1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v32);
LABEL_41:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)v35);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v9,
      v23);
  return v12;
}
