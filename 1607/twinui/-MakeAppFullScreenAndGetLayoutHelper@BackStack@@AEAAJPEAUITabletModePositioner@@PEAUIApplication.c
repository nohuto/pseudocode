/*
 * XREFs of ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x180502AD0
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180502B80 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 */

__int64 __fastcall BackStack::MakeAppFullScreenAndGetLayoutHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v8; // rcx
  int AppFullScreenHelper; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v14 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v8, a2, a3);
  v10 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, v5);
    v10 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 466LL;
  }
  else
  {
    v11 = 465LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)AppFullScreenHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return v10;
}
