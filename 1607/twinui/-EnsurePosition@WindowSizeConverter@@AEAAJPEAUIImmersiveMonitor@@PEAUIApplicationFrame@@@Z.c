/*
 * XREFs of ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x18003FB30
 * Callers:
 *     _lambda_12b5c5941acaa84c6e6a424e923486f9_::operator() @ 0x18012E284 (_lambda_12b5c5941acaa84c6e6a424e923486f9_--operator().c)
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804FD430 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::EnsurePosition(
        WindowSizeConverter *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationFrame *a3)
{
  int (*v4)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // rdx
  void *v10[2]; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10[1] = (void *)-2LL;
  v4 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)a2 + 88LL);
  if ( v4 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &v11);
  else
    WorkArea = ((__int64 (__fastcall *)(struct IImmersiveMonitor *, struct tagRECT *))v4)(a2, &v11);
  v6 = WorkArea;
  if ( WorkArea < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AD,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)WorkArea,
      (int)v10[0]);
    return v6;
  }
  v10[0] = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(v10);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = 433LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v7,
      (int)v10[0]);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, void *))(*(_QWORD *)a3 + 32LL))(a3, v10[0]);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = 434LL;
    goto LABEL_13;
  }
  v6 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(v10);
  return v6;
}
