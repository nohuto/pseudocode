/*
 * XREFs of ?WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z @ 0x1802A0D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Z @ 0x1802992A4 (--$Callback@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Start@AEAU_GUID@@AEAPEAUHWND__@@@WindowProvided@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAPEAUHWND__@@@Z @ 0x18029A0DC (--$Start@AEAU_GUID@@AEAPEAUHWND__@@@WindowProvided@CAppViewManagerTelemetry@@SA-AV01@AEAU_GUID@@.c)
 *     _lambda_5a0fdcdfeea9a082d48fc69757291bd2_::_lambda_5a0fdcdfeea9a082d48fc69757291bd2_ @ 0x18029A3A0 (_lambda_5a0fdcdfeea9a082d48fc69757291bd2_--_lambda_5a0fdcdfeea9a082d48fc69757291bd2_.c)
 *     ??1WindowProvided@CAppViewManagerTelemetry@@QEAA@XZ @ 0x18029AB08 (--1WindowProvided@CAppViewManagerTelemetry@@QEAA@XZ.c)
 *     ?_AddDelayedOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1802A0EE0 (-_AddDelayedOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z @ 0x1802A1864 (-_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppViewManager::WindowProvided(CAppViewManager *this, struct _GUID *a2, HWND a3)
{
  CAppViewManager *v6; // rbx
  unsigned int v7; // ebx
  char v8; // di
  __int64 *v9; // rax
  int v10; // eax
  struct IAsyncCallback *v12; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D8h] BYREF
  CAppViewManager *v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  CAppViewManager *v16; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-A8h]
  HWND v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v21[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v19 = -2LL;
  *(_QWORD *)&v13 = a3;
  CAppViewManagerTelemetry::WindowProvided::Start<_GUID &,HWND__ * &>(
    (CAppViewManagerTelemetry::WindowProvided *)v21,
    a2,
    (HWND *)&v13);
  v6 = (CAppViewManager *)((char *)this - 48);
  *(_QWORD *)&v13 = v6;
  *((_QWORD *)&v13 + 1) = a2;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v14, &v13);
  if ( a3 )
  {
    *(_QWORD *)&v13 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
    v16 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
    v17 = *a2;
    v18 = a3;
    v9 = (__int64 *)lambda_5a0fdcdfeea9a082d48fc69757291bd2_::_lambda_5a0fdcdfeea9a082d48fc69757291bd2_(
                      (__int64)&v20,
                      (__int64)&v16);
    Microsoft::WRL::Callback<IAsyncCallback,_lambda_5a0fdcdfeea9a082d48fc69757291bd2_>(&v12, v9);
    v10 = CAppViewManager::_AddDelayedOperation(v6, v12);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v8 = 0;
      wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v21,
        0);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D9,
        (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v10);
      v8 = v15;
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CA,
      (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)0x80070057LL);
    v8 = v15;
  }
  if ( v8 )
    CAppViewManager::_ObliterateOperation(v14[0], (const struct _GUID *)v14[1]);
  CAppViewManagerTelemetry::WindowProvided::~WindowProvided((CAppViewManagerTelemetry::WindowProvided *)v21);
  return v7;
}
