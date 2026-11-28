/*
 * XREFs of ?SwitchTo@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18005FF50
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800600C0 (-Run@-$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Z @ 0x18005DFD4 (--$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YA.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::SwitchTo(CApplicationViewManager *this, struct IApplicationView *a2)
{
  __int64 v2; // r8
  IUnknown **GITSitePtr; // rax
  int v4; // ebx
  char v5; // al
  int v7; // eax
  int v8; // [rsp+20h] [rbp-20h]
  _QWORD *v9; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IApplicationView **v12; // [rsp+50h] [rbp+10h] BYREF
  struct IApplicationView *v13; // [rsp+58h] [rbp+18h] BYREF
  char v14; // [rsp+60h] [rbp+20h] BYREF

  v13 = a2;
  v8 = -2;
  v12 = &v13;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v9, &v12);
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(v2 - 96, &v14);
  v12 = &v13;
  v4 = ShellPositionerHelpers::PerformCallbackOnView<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>(
         *GITSitePtr,
         (__int64)v13,
         (__int64)&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    v5 = v10;
  }
  else
  {
    v5 = 0;
    v10 = 0;
    v4 = 0;
  }
  if ( v5 )
  {
    v10 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 32LL))(*v9);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28B,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v7,
        v8);
  }
  return (unsigned int)v4;
}
