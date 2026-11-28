/*
 * XREFs of SHDoDragDrop @ 0x1802C91F0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x1802C93B0 (SHDoDragDropWithPreferredEffect.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x180427310 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015E5C4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E7E4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x1802C5B00 (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802C6440 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x1802C6774 (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x1802C6838 (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802C7D28 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802C8184 (-_InitDragHelper@@YAHXZ.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  IDropSource *v9; // rbx
  CDropSource *v10; // rax
  unsigned __int8 v11; // di
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v13; // rcx
  HRESULT v14; // esi
  __int16 DragContentsCF; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+34h] [rbp-CCh]
  int v20; // [rsp+38h] [rbp-C8h]
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !pdwEffect || !pdata )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  v9 = 0LL;
  if ( !pdsrc )
  {
    v10 = (CDropSource *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v10 )
      v9 = (IDropSource *)CDropSource::CDropSource(v10, pdata);
    pdsrc = v9;
  }
  v11 = 1;
  if ( (unsigned int)_InitDragHelper() )
  {
    *((_QWORD *)g_pdiDragImages + 5) = hwnd;
    v17 = 0LL;
    v19 = -1;
    DragContentsCF = _GetDragContentsCF();
    lpVtbl = pdata->lpVtbl;
    v18 = 1;
    v20 = 4;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &DragContentsCF) )
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0LL, pdata);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"DragDrop");
  v21[0] = &FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v21);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
    ((void (__fastcall *)(IDropSource *))v9->lpVtbl->Release)(v9);
  if ( v14 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v13, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
  }
  else
  {
    v11 = 0;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v21, v11, v14);
  v21[0] = &FileExplorerTelemetry::DragDrop::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((FileExplorerTelemetry::DefViewInvoke *)v21);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return v14;
}
