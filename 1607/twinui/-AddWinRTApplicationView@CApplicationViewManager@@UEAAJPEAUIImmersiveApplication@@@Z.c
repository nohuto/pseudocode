/*
 * XREFs of ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180089EF0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CC3E0 (-Run@-$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180089A54 (-_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ @ 0x18009FB1C (-RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCWinRTApplicationView@@AEAPEAUIImmersiveApplication@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWinRTApplicationView@@@12@AEAPEAUIImmersiveApplication@@@Z @ 0x1801941F0 (--$Make@VCWinRTApplicationView@@AEAPEAUIImmersiveApplication@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::AddWinRTApplicationView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveApplication *v10; // [rsp+58h] [rbp+10h] BYREF
  struct IApplicationView *v11; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+20h]

  v10 = a2;
  Microsoft::WRL::Details::Make<CWinRTApplicationView,IImmersiveApplication * &>(&v11, &v10);
  if ( !v11 )
  {
    v4 = -2147024882;
    v7 = 2147942414LL;
    v8 = 474LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v7,
      -2);
    goto LABEL_7;
  }
  v3 = CWinRTApplicationView::RuntimeClassInitialize(v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = (unsigned int)v3;
    v8 = 475LL;
    goto LABEL_12;
  }
  v12 = this + 43;
  AcquireSRWLockExclusive(this + 43);
  v5 = CApplicationViewManager::_AddApplicationView((CApplicationViewManager *)&this[-13], v11);
  v4 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DE,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v5,
      -2);
  if ( this != (RTL_SRWLOCK *)-344LL )
    ReleaseSRWLockExclusive(this + 43);
LABEL_7:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
  return v4;
}
