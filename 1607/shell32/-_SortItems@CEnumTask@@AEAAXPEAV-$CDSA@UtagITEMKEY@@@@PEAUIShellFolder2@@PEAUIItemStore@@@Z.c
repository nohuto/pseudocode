/*
 * XREFs of ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18046C4B0
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18046BA64 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046BDC0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015E5C4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E7E4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18046976C (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x180469B24 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall CEnumTask::_SortItems(__int64 a1, HDSA *a2, struct IUnknown *a3, LPARAM a4)
{
  HDSA v6; // rax
  int v7; // ebx
  BOOL v8; // eax
  __int64 v9; // rcx
  LPARAM lParam[6]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[40]; // [rsp+50h] [rbp-B0h] BYREF

  lParam[3] = *(_QWORD *)(a1 + 160);
  lParam[0] = (LPARAM)a3;
  lParam[4] = a1 + 16;
  v6 = *a2;
  lParam[1] = a4;
  lParam[2] = a4;
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(a1, &Shell32_DefView_Initial_Sort_Start, v7);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"DefView_Sort");
  v11[0] = &FileExplorerTelemetry::DefView_Sort::`vftable';
  FileExplorerTelemetry::DefView_Sort::StartActivity((FileExplorerTelemetry::DefView_Sort *)v11, a3, v7);
  if ( *a2 )
    v8 = g_pfn_DSA_Sort(*a2, (PFNDACOMPARE)DVCompareColumns, (LPARAM)lParam);
  else
    v8 = 0;
  FileExplorerTelemetry::DefView_Sort::Stop((FileExplorerTelemetry::DefView_Sort *)v11, v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v9, &Shell32_DefView_Initial_Sort_Stop);
  v11[0] = &FileExplorerTelemetry::DefView_Sort::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((FileExplorerTelemetry::DefViewInvoke *)v11);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
}
