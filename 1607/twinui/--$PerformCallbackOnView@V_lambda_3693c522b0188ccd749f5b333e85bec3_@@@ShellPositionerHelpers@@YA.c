/*
 * XREFs of ??$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x1802857BC
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1802872CC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180130378 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@@12@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x180285684 (--$Make@V-$ShellPositionerCallback@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerH.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView<_lambda_3693c522b0188ccd749f5b333e85bec3_>(
        IUnknown *punk,
        __int64 a2,
        _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  volatile int *v16; // rdx
  __int64 (__fastcall *v17)(__int64, volatile int *); // rax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    v8 = ppvOut;
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v22);
    v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, a2, &v22);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\inc\\shellpositionerhelpers.h",
        (const char *)(unsigned int)v9);
LABEL_17:
      Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v22);
      goto LABEL_18;
    }
    v10 = Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_3693c522b0188ccd749f5b333e85bec3_>,_lambda_3693c522b0188ccd749f5b333e85bec3_ const &>(
            &v20,
            a3);
    v11 = *v10;
    *v10 = 0LL;
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, v11);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v7 = 0;
LABEL_13:
        if ( v11 )
        {
          v17 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v11 + 16LL);
          if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v11,
              v16);
          else
            ((void (__fastcall *)(__int64))v17)(v11);
        }
        goto LABEL_17;
      }
      v14 = (unsigned int)v15;
      v13 = 93LL;
    }
    else
    {
      v7 = -2147024882;
      v13 = 90LL;
      v14 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\inc\\shellpositionerhelpers.h",
      (const char *)v14);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"shell\\inc\\shellpositionerhelpers.h",
    (const char *)(unsigned int)v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
