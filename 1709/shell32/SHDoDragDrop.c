/*
 * XREFs of SHDoDragDrop @ 0x18021B360
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5970 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x18021B520 (SHDoDragDropWithPreferredEffect.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18039B9C8 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180029D6C (IDLData_InitializeClipboardFormats.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACAF0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800ACB34 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x180216C0C (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180217510 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x180217880 (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x18021794C (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x180219BA8 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18021A05C (-_InitDragHelper@@YAHXZ.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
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
  volatile signed __int32 *v21[40]; // [rsp+40h] [rbp-C0h] BYREF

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
  v21[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v21);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
    ((void (__fastcall *)(IDropSource *))v9->lpVtbl->Release)(v9);
  if ( v14 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(v13, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
  }
  else
  {
    v11 = 0;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v21, v11, v14);
  v21[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DragDrop::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return v14;
}
