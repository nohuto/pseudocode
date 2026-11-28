/*
 * XREFs of ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18005A894
 * Callers:
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A57C (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180055450 (-GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055F70 (-GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x18005A430 (-GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall TabletModeCoverWindow::GetLowestLayoutView(
        TabletModeCoverWindow *this,
        struct IApplicationView **a2)
{
  TabletModePositioner *v3; // rbx
  __int64 (__fastcall *v5)(TabletModePositioner *, struct IAppLayout **); // rax
  int AppLayout; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, unsigned int); // rax
  unsigned int ItemCountOfType; // eax
  unsigned int v10; // esi
  struct IAppLayout *v11; // rbx
  __int64 (__fastcall *v12)(__int64, int, int, __int64, _QWORD *); // rax
  int ItemOfType; // eax
  __int64 (__fastcall *v14)(CAppLayoutItem *, const struct _GUID *, void **); // rax
  int View; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // r14d
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // r15d
  struct IAppLayout *v25; // rbx
  int v26; // eax
  __int64 v27; // rbx
  int v28; // eax
  struct IApplicationView *v29; // rax
  int *v30; // [rsp+20h] [rbp-28h]
  CAppLayoutItem **v31; // [rsp+20h] [rbp-28h]
  __int64 v32; // [rsp+30h] [rbp-18h] BYREF
  int v33[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  CAppLayoutItem *v35; // [rsp+80h] [rbp+38h] BYREF
  struct IApplicationView *v36; // [rsp+88h] [rbp+40h] BYREF
  struct IAppLayout *v37; // [rsp+90h] [rbp+48h] BYREF
  __int64 v38; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v3 = (TabletModePositioner *)*((_QWORD *)this + 16);
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  v5 = *(__int64 (__fastcall **)(TabletModePositioner *, struct IAppLayout **))(*(_QWORD *)v3 + 56LL);
  if ( v5 == TabletModePositioner::GetAppLayout )
    AppLayout = TabletModePositioner::GetAppLayout(v3, &v37);
  else
    AppLayout = v5(v3, &v37);
  v7 = AppLayout;
  if ( AppLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)AppLayout,
      (int)v30);
    goto LABEL_14;
  }
  v8 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)v37 + 80LL);
  if ( v8 == CAppLayout::GetItemCountOfType )
    ItemCountOfType = CAppLayout::GetItemCountOfType((__int64)v37, 1u);
  else
    ItemCountOfType = v8((__int64)v37, 1u);
  v10 = ItemCountOfType;
  if ( ItemCountOfType == 1 )
  {
    v35 = 0LL;
    v11 = v37;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    v12 = *(__int64 (__fastcall **)(__int64, int, int, __int64, _QWORD *))(*(_QWORD *)v11 + 96LL);
    if ( v12 == CAppLayout::GetItemOfType )
    {
      ItemOfType = CAppLayout::GetItemOfType(
                     (__int64)v11,
                     0,
                     1,
                     (__int64)&GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                     &v35);
    }
    else
    {
      v31 = &v35;
      ItemOfType = ((__int64 (__fastcall *)(struct IAppLayout *, _QWORD, _QWORD, GUID *))v12)(
                     v11,
                     0LL,
                     v10,
                     &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    }
    v7 = ItemOfType;
    if ( ItemOfType < 0 )
    {
      v17 = 343LL;
    }
    else
    {
      v14 = *(__int64 (__fastcall **)(CAppLayoutItem *, const struct _GUID *, void **))(*(_QWORD *)v35 + 40LL);
      if ( v14 == CAppLayoutItem::GetView )
        View = CAppLayoutItem::GetView(v35, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)a2);
      else
        View = v14(v35, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)a2);
      v7 = View;
      if ( View >= 0 )
        goto LABEL_13;
      v17 = 344LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)v7,
      (int)v31);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    goto LABEL_14;
  }
  if ( ItemCountOfType <= 1 )
  {
LABEL_16:
    v7 = -2147467259;
    goto LABEL_14;
  }
  v38 = 0LL;
  v18 = *((_QWORD *)this + 17);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v38);
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v38);
  v7 = v19;
  if ( v19 < 0 )
  {
    v20 = 350LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v19,
      (int)v30);
    goto LABEL_45;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, CAppLayoutItem **))(*(_QWORD *)v38 + 24LL))(v38, &v35);
  v7 = v19;
  if ( v19 < 0 )
  {
    v20 = 352LL;
    goto LABEL_29;
  }
  v21 = (int)v35;
  if ( !(_DWORD)v35 )
  {
LABEL_39:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v38);
    goto LABEL_16;
  }
  while ( 1 )
  {
    v36 = 0LL;
    v22 = v38;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v22 + 32LL))(
            v22,
            (unsigned int)(v21 - 1),
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v36);
    if ( v23 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v23,
      (int)v30);
LABEL_38:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
    if ( !--v21 )
      goto LABEL_39;
  }
  v24 = 0;
  if ( !v10 )
    goto LABEL_38;
  while ( 1 )
  {
    *(_QWORD *)v33 = 0LL;
    v25 = v37;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
    v30 = v33;
    v26 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64, GUID *))(*(_QWORD *)v25 + 96LL))(
            v25,
            v24,
            1LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    v7 = v26;
    if ( v26 < 0 )
      break;
    v32 = 0LL;
    v27 = *(_QWORD *)v33;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
    v28 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 40LL))(
            v27,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v32);
    v7 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        (const char *)(unsigned int)v28,
        (int)v33);
      goto LABEL_42;
    }
    if ( (unsigned int)SHIsSameObject_14(v32, v36) )
    {
      v29 = v36;
      v36 = 0LL;
      v7 = 0;
      *a2 = v29;
LABEL_42:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
      goto LABEL_44;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
    if ( ++v24 >= v10 )
      goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x169,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    (const char *)(unsigned int)v26,
    (int)v33);
LABEL_44:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
LABEL_45:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v38);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return v7;
}
