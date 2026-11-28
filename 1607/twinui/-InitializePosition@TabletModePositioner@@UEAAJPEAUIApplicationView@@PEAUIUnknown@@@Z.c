/*
 * XREFs of ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1805261B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800429A4 (-InternalRelease@-$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18005EB24 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 */

__int64 __fastcall TabletModePositioner::InitializePosition(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v6; // ebx
  int inited; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  IUnknown_vtbl *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v19; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           0LL,
                           (struct IApplicationView *)a3,
                           &v19,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v16);
  v6 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x258,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v6;
  }
  if ( ((__int64)v19.__vftable & 3) == 0 )
  {
    v19.__vftable = 0LL;
    v12 = v16;
    if ( v16
      && (v13 = *((_QWORD *)this + 24),
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19),
          (*(int (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v13 + 48LL))(v13, v12, &v19) >= 0) )
    {
      v14 = TabletModePositioner::AppToAppSwitchHelper(
              (IUnknown *)this - 11,
              (__int64)v19.__vftable,
              v17,
              (__int64)a2,
              SHIDWORD(v17));
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 619LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
        return v6;
      }
    }
    else
    {
      v14 = TabletModePositioner::SwitchToAppHelper((__int64)this - 88, (__int64)a2, 0, 0LL);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 624LL;
        goto LABEL_21;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
    goto LABEL_23;
  }
  v19.__vftable = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v19);
  inited = TabletModePositioner::CreateAndInitApplicationViewOperation((struct IApplicationViewOperation **)&v19);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 608LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited);
    Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v19);
    return v9;
  }
  v11 = v19.__vftable;
  inited = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))v19.QueryInterface + 3))(v19.__vftable, 3LL);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 609LL;
    goto LABEL_13;
  }
  inited = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))v11->QueryInterface + 6))(v11, 1LL);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 610LL;
    goto LABEL_13;
  }
  inited = (*(__int64 (__fastcall **)(struct IApplicationView *, IUnknown_vtbl *))(*(_QWORD *)a2 + 296LL))(a2, v11);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 611LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v19);
LABEL_23:
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 19, (__int64)a2);
  return 0LL;
}
