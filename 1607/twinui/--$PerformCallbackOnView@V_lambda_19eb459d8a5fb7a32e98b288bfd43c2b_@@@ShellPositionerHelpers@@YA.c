/*
 * XREFs of ??$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Z @ 0x18005DFD4
 * Callers:
 *     ?SwitchTo@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18005FF50 (-SwitchTo@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@@12@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Z @ 0x180060C40 (--$Make@V-$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerH.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180130378 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>(
        IUnknown *punk,
        __int64 a2,
        __int64 a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  void (__fastcall *v14)(__int64); // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]
  __int64 v21; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v23; // [rsp+68h] [rbp+28h] BYREF

  v21 = -2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v6,
      (int)ppvOut);
    goto LABEL_12;
  }
  v23 = 0LL;
  v8 = ppvOut;
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v23);
  v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, a2, &v23);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v10 = (__int64 *)Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>,_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_ const &>(
                       &v19,
                       a3);
    v11 = *v10;
    v20 = *v10;
    *v10 = 0LL;
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, v11);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v7 = 0;
        goto LABEL_8;
      }
      v16 = (unsigned int)v13;
      v17 = 93LL;
    }
    else
    {
      v7 = -2147024882;
      v16 = 2147942414LL;
      v17 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)v16,
      (int)ppvOut);
LABEL_8:
    if ( v11 )
    {
      v20 = 0LL;
      v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
      else
        v14(v11);
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
    (const char *)(unsigned int)v9,
    (int)ppvOut);
LABEL_11:
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v23);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v7;
}
