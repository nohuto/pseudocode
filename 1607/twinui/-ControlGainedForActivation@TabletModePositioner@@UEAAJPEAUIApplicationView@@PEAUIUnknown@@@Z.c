/*
 * XREFs of ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180525D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 */

__int64 __fastcall TabletModePositioner::ControlGainedForActivation(
        struct IUnknown **this,
        struct IUnknown *a2,
        struct IUnknown *a3)
{
  __int64 *v4; // rbx
  PositionerPropertySetHelpers *v7; // rcx
  __int64 *v8; // rcx
  int DetailsForActivation; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // r14
  struct IUnknown *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v20; // [rsp+60h] [rbp+20h] BYREF

  v4 = (__int64 *)(this + 19);
  if ( (unsigned int)SHIsSameObject_14(a2, this[19]) )
  {
    v8 = v4;
LABEL_23:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v8);
    return 0LL;
  }
  v18 = 0LL;
  v17 = 0LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (struct IApplicationView *)a3,
                           &v20,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v17);
  v10 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v11 = 647LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v10;
  }
  if ( ((__int64)v20.__vftable & 1) == 0 )
  {
    if ( ((__int64)v20.__vftable & 2) != 0 )
    {
      DetailsForActivation = ((__int64 (__fastcall *)(struct IUnknown *))a2->__vftable[8].AddRef)(a2);
      v10 = DetailsForActivation;
      if ( DetailsForActivation < 0 )
      {
        v11 = 657LL;
        goto LABEL_5;
      }
      DetailsForActivation = ((__int64 (__fastcall *)(struct IUnknown *))a2->__vftable[13].Release)(a2);
      v10 = DetailsForActivation;
      if ( DetailsForActivation < 0 )
      {
        v11 = 658LL;
        goto LABEL_5;
      }
      return 0LL;
    }
    if ( ((unsigned int (__fastcall *)(struct IUnknown *, struct IUnknown *))this[13]->__vftable[7].QueryInterface)(
           this[13],
           a2) )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->__vftable[1].QueryInterface)(a2);
      return 0LL;
    }
    v20.__vftable = 0LL;
    v13 = v17;
    if ( v17
      && (v14 = this[24],
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v20),
          ((int (__fastcall *)(struct IUnknown *, __int64, struct IUnknown *))v14->__vftable[2].QueryInterface)(
            v14,
            v13,
            &v20) >= 0) )
    {
      v15 = TabletModePositioner::AppToAppSwitchHelper(
              (IUnknown *)this - 11,
              (__int64)v20.__vftable,
              v18,
              (__int64)a2,
              SHIDWORD(v18));
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 672LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v20);
        return v10;
      }
    }
    else
    {
      v15 = TabletModePositioner::SwitchToAppHelper((__int64)(this - 11), (__int64)a2, 0, 0LL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 677LL;
        goto LABEL_21;
      }
    }
    v8 = (__int64 *)&v20;
    goto LABEL_23;
  }
  return 0LL;
}
