/*
 * XREFs of ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A38
 * Callers:
 *     ??$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_807778e6719fb664354e7e91ff2b2b86_@@@Z @ 0x180044E9C (--$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ?GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedTabletModeOperations@@@WRL@Microsoft@@XZ @ 0x180061428 (-GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivilege.c)
 *     ?v_PublishServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008BA40 (-v_PublishServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?GetWindowSizeConverter@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIWindowSizeConversionLogicalClientToWindow@@@WRL@Microsoft@@XZ @ 0x1800CA8C8 (-GetWindowSizeConverter@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIWindowSizeConversion.c)
 *     ??$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_1b0c182535871ea6c5139e310f080a01_@@@Z @ 0x1800CBE1C (--$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ??$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@Z @ 0x1800CBE78 (--$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ??$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@Z @ 0x1800CBEF4 (--$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ??$MakeAndInitialize@VCGlobals@ApplicationViewManagement@@V12@AEAPEAVCApplicationViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobals@ApplicationViewManagement@@AEAPEAVCApplicationViewManager@@@Z @ 0x18018594C (--$MakeAndInitialize@VCGlobals@ApplicationViewManagement@@V12@AEAPEAVCApplicationViewManager@@@D.c)
 *     ??1?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@QEAA@XZ @ 0x180274C44 (--1-$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_3752109e28d6ea02fd1f915d996064c2_::operator() @ 0x180274F3C (_lambda_3752109e28d6ea02fd1f915d996064c2_--operator().c)
 *     ?GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ @ 0x1802BDB54 (-GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivileg.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // r10
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r10

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v2 + 28), a2);
    if ( !v4 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 72LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v4;
  }
  return v3;
}
