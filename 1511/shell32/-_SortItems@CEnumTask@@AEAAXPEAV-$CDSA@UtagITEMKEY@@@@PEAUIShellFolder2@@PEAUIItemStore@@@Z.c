/*
 * XREFs of ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804912B4
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18049075C (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x180490AD0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18048E3B0 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18048E760 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall CEnumTask::_SortItems(__int64 a1, HDSA *a2, struct IUnknown *a3, LPARAM a4)
{
  HDSA v6; // rax
  int v7; // ebx
  __int64 v8; // rcx
  struct FileExplorerTelemetry *v9; // rax
  BOOL v10; // eax
  LPARAM lParam[6]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[40]; // [rsp+50h] [rbp-B0h] BYREF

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
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_274da8e0a8e1bab5ec6394004e8e3030_Traceguids,
      v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v8, &Shell32_DefView_Initial_Sort_Start, v7);
  v9 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v12,
    *((_QWORD *)v9 + 1),
    (__int64)"DefView_Sort");
  v12[0] = &FileExplorerTelemetry::DefView_Sort::`vftable';
  FileExplorerTelemetry::DefView_Sort::StartActivity((FileExplorerTelemetry::DefView_Sort *)v12, a3, v7);
  if ( *a2 )
    v10 = g_pfn_DSA_Sort(*a2, (PFNDACOMPARE)DVCompareColumns, (LPARAM)lParam);
  else
    v10 = 0;
  FileExplorerTelemetry::DefView_Sort::Stop((FileExplorerTelemetry::DefView_Sort *)v12, v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Initial_Sort_Stop);
  v12[0] = &FileExplorerTelemetry::DefView_Sort::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v12);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
}
