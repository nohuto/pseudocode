/*
 * XREFs of ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C
 * Callers:
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180007A60 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180008EC0 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x180044834 (-IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView.c)
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18042B080 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 *     ?GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z @ 0x18052AA80 (-GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPE.c)
 * Callees:
 *     ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180055450 (-GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055F70 (-GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsFromLayout(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        unsigned int *a3,
        struct IApplicationView **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v9)(TabletModePositionerHelpers *, __int64); // rax
  int ItemCountOfType; // eax
  int v11; // r14d
  __int64 (__fastcall *v12)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *); // rax
  int ItemOfType; // eax
  unsigned int v14; // ebx
  CAppLayoutItem *v15; // rbx
  int (*v16)(CAppLayoutItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  void *v18; // rax
  struct IApplicationView *v19; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  CAppLayoutItem *v24; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  CAppLayoutItem *v26; // [rsp+70h] [rbp+40h] BYREF
  void *v27; // [rsp+78h] [rbp+48h] BYREF
  struct IApplicationView *v28; // [rsp+80h] [rbp+50h] BYREF

  *(_QWORD *)a3 = 0LL;
  *a4 = 0LL;
  v7 = *(_QWORD *)this;
  *(_DWORD *)a2 = 0;
  v9 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(v7 + 80);
  if ( (char *)v9 == (char *)CAppLayout::GetItemCountOfType )
    ItemCountOfType = CAppLayout::GetItemCountOfType(this, 1LL);
  else
    ItemCountOfType = v9(this, 1LL);
  v11 = ItemCountOfType;
  if ( !ItemCountOfType )
    return 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  v12 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *))(*(_QWORD *)this + 96LL);
  if ( (char *)v12 == (char *)CAppLayout::GetItemOfType )
    ItemOfType = CAppLayout::GetItemOfType(this, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
  else
    ItemOfType = v12(this, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
  v14 = ItemOfType;
  if ( ItemOfType < 0 )
  {
    v21 = (unsigned int)ItemOfType;
    v22 = 64LL;
  }
  else
  {
    v15 = v26;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
    v16 = *(int (**)(CAppLayoutItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v15 + 40LL);
    if ( v16 == CAppLayoutItem::GetView )
      View = CAppLayoutItem::GetView(v15, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v27);
    else
      View = ((__int64 (__fastcall *)(CAppLayoutItem *, GUID *, void **))v16)(
               v15,
               &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
               &v27);
    v14 = View;
    if ( View < 0 )
    {
      v21 = (unsigned int)View;
      v22 = 65LL;
    }
    else
    {
      if ( v11 != 2 )
      {
LABEL_11:
        v18 = v27;
        v27 = 0LL;
        *(_QWORD *)a3 = v18;
        v19 = v28;
        v28 = 0LL;
        *a4 = v19;
        *(_DWORD *)a2 = v11;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
        return 0LL;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      v23 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64, __int64, GUID *))(*(_QWORD *)this + 96LL))(
              this,
              1LL,
              1LL,
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
      v14 = v23;
      if ( v23 >= 0 )
      {
        v24 = v26;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
        v23 = (*(__int64 (__fastcall **)(CAppLayoutItem *, GUID *, struct IApplicationView **))(*(_QWORD *)v24 + 40LL))(
                v24,
                &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                &v28);
        v14 = v23;
        if ( v23 >= 0 )
          goto LABEL_11;
        v22 = 70LL;
      }
      else
      {
        v22 = 69LL;
      }
      v21 = (unsigned int)v23;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
    (const char *)v21,
    (int)&v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
  return v14;
}
