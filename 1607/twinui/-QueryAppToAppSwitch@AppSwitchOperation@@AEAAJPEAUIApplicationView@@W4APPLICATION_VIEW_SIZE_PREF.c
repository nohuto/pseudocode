/*
 * XREFs of ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x18052B760
 * Callers:
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18052B660 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18002103C (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057328 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18057913C (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall AppSwitchOperation::QueryAppToAppSwitch(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int SwitchToApp; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  __int64 *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v23; // rdx
  LANGID ThreadUILanguage_0; // ax
  int v25; // eax
  __int64 v26; // rbx
  BOOL v27; // edi
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  int v33; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v34[40]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a6 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48)) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(a1, a4, 0);
    v11 = SwitchToApp;
    if ( SwitchToApp < 0 )
    {
      v12 = 322LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 4LL) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(a1, a4, 0);
    v11 = SwitchToApp;
    if ( SwitchToApp < 0 )
    {
      v12 = 255LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)SwitchToApp);
      return v11;
    }
    return 0LL;
  }
  v14 = *(__int64 **)(a1 + 48);
  v15 = *v14;
  if ( a3 == 5 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v15 + 232))(v14, a2, a4);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 262LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  else
  {
    v19 = (*(__int64 (**)(void))(v15 + 48))();
    v20 = *(__int64 **)(a1 + 48);
    v21 = v19 == 0;
    v22 = *v20;
    if ( v21 )
    {
      SwitchToApp = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, int *))(v22 + 136))(v20, a2, 0LL, &v33);
      v11 = SwitchToApp;
      if ( SwitchToApp < 0 )
      {
        v12 = 299LL;
        goto LABEL_5;
      }
      v26 = *(_QWORD *)(a1 + 48);
      v27 = v33 == 0;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
      v28 = (*(__int64 (__fastcall **)(__int64, BOOL, GUID *, __int64 *))(*(_QWORD *)v26 + 88LL))(
              v26,
              v27,
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              &v32);
      v11 = v28;
      if ( v28 >= 0 )
      {
        v31 = 0LL;
        v29 = v32;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
        (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v29 + 40LL))(
          v29,
          &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
          &v31);
        v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
                *(_QWORD *)(a1 + 48),
                v31,
                a4);
        v11 = v30;
        if ( v30 >= 0 )
        {
          CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 + 16), v31, 5u);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x137,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x131,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v28);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
      return v11;
    }
    (*(void (__fastcall **)(__int64 *, _BYTE *))(v22 + 24))(v20, v34);
    if ( ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps((ImmersiveApplicationLayout *)v34, v23) > 1 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v25 = IsBiDiLocale(ThreadUILanguage_0);
      SwitchToApp = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD))(**(_QWORD **)(a1 + 48) + 216LL))(
                      *(_QWORD *)(a1 + 48),
                      a4,
                      v25 == 0,
                      0LL);
      v11 = SwitchToApp;
      if ( SwitchToApp < 0 )
      {
        v12 = 280LL;
        goto LABEL_5;
      }
      *a6 |= 2u;
      return 0LL;
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
            *(_QWORD *)(a1 + 48),
            a2,
            a4);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 286LL;
      goto LABEL_10;
    }
  }
  CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 + 16), a2, 5u);
  return 0LL;
}
