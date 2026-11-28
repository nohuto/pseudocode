/*
 * XREFs of _lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator() @ 0x180060910
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@UEAAJJ@Z @ 0x180060840 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIApplicationViewBase@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewBase@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005D6D4 (--$As@UIApplicationViewBase@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?HandleNeedinessChange@CApplicationViewBase@@UEAAX_N@Z @ 0x180060C00 (-HandleNeedinessChange@CApplicationViewBase@@UEAAX_N@Z.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator()(__int64 a1)
{
  int ViewForHwnd; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _BOOL8 v5; // rdx
  void (__fastcall *v6)(CApplicationViewBase *__hidden, bool); // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationView *v10; // [rsp+40h] [rbp+8h] BYREF
  CApplicationViewBase *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  ViewForHwnd = CApplicationViewManager::GetViewForHwnd(
                  (CApplicationViewManager *)(*(_QWORD *)(a1 + 8) + 104LL),
                  *(HWND *)a1,
                  &v10);
  v3 = ViewForHwnd;
  if ( ViewForHwnd < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)ViewForHwnd,
      -2);
    goto LABEL_7;
  }
  v11 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationViewBase>(&v10, (__int64 *)&v11);
  v3 = v4;
  if ( v4 < 0 )
  {
    v8 = 685LL;
  }
  else
  {
    LOBYTE(v5) = *(_DWORD *)(a1 + 16) != 0;
    v6 = *(void (__fastcall **)(CApplicationViewBase *__hidden, bool))(*(_QWORD *)v11 + 32LL);
    if ( v6 == CApplicationViewBase::HandleNeedinessChange )
      CApplicationViewBase::HandleNeedinessChange(v11, v5);
    else
      v6(v11, v5);
    v4 = CApplicationViewManager::RaiseApplicationViewChanged(*(_QWORD *)(a1 + 32) + 104LL, v10, 6LL);
    v3 = v4;
    if ( v4 >= 0 )
      goto LABEL_6;
    v8 = 688LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v4,
    -2);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
LABEL_7:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  return v3;
}
