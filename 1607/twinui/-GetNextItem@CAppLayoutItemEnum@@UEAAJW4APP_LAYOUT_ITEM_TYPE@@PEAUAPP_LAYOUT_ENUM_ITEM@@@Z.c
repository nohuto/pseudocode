/*
 * XREFs of ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x180054150
 * Callers:
 *     ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x18001F07C (-s_GetLayoutBufferRect@CAppTransitionManager@@CA-AUCRect@Geometry@@PEAUIAppLayout@@@Z.c)
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180056900 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 *     ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x180056C68 (-_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z.c)
 * Callees:
 *     ?GetItem@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180055530 (-GetItem@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemCount@CAppLayout@@UEAAIXZ @ 0x180055670 (-GetItemCount@CAppLayout@@UEAAIXZ.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055F70 (-GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x180057570 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItemEnum::GetNextItem(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r15
  CAppLayout *v6; // rcx
  int v7; // edi
  __int64 (*v8)(void); // rax
  unsigned int ItemCount; // eax
  unsigned int v10; // r13d
  CAppLayout *v12; // r14
  __int64 v13; // rdx
  int (*v14)(CAppLayout *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int Item; // eax
  __int64 (*v16)(void); // rax
  int v17; // eax
  CAppLayoutItem *v18; // rdi
  int (*v19)(CAppLayoutItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  struct IApplicationView *v21; // rdx
  ApplicationViewHelpers *v22; // rcx
  CAppLayoutItem *v23; // rcx
  void (__fastcall *v24)(CAppLayoutItem *, _QWORD, __int64); // rax
  __int64 v25; // r8
  void (__fastcall *v26)(CAppLayoutItem *, __int64, __int64); // rax
  CAppLayoutItem *v27; // [rsp+70h] [rbp+40h] BYREF
  int v28; // [rsp+78h] [rbp+48h]
  ApplicationViewHelpers *v29; // [rsp+80h] [rbp+50h] BYREF

  v28 = a2;
  v3 = a3 + 24;
  *(_DWORD *)(a3 + 56) = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)a3 = 0LL;
  SetRectEmpty((LPRECT)(a3 + 24));
  SetRectEmpty((LPRECT)(a3 + 40));
  v6 = *(CAppLayout **)(a1 + 16);
  v7 = -2147319765;
  v8 = *(__int64 (**)(void))(*(_QWORD *)v6 + 72LL);
  if ( (char *)v8 == (char *)CAppLayout::GetItemCount )
    ItemCount = CAppLayout::GetItemCount(v6);
  else
    ItemCount = v8();
  if ( ItemCount )
  {
    v10 = ItemCount - 1;
    while ( *(_DWORD *)(a1 + 32) <= v10 && v7 == -2147319765 )
    {
      v27 = 0LL;
      v12 = *(CAppLayout **)(a1 + 16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v13 = *(unsigned int *)(a1 + 32);
      v14 = *(int (**)(CAppLayout *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v12 + 88LL);
      if ( v14 == CAppLayout::GetItem )
        Item = CAppLayout::GetItem(v12, v13, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&v27);
      else
        Item = ((__int64 (__fastcall *)(CAppLayout *, __int64, GUID *, CAppLayoutItem **))v14)(
                 v12,
                 v13,
                 &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                 &v27);
      if ( Item >= 0 )
      {
        v16 = *(__int64 (**)(void))(*(_QWORD *)v27 + 24LL);
        v17 = v16 == CAppLayoutItem::GetType ? CAppLayoutItem::GetType() : v16();
        if ( (v17 & v28) != 0 )
        {
          v7 = 0;
          if ( v17 != 1 )
            goto LABEL_20;
          v18 = v27;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
          v19 = *(int (**)(CAppLayoutItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v18 + 40LL);
          if ( v19 == CAppLayoutItem::GetView )
            View = CAppLayoutItem::GetView(v18, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v29);
          else
            View = ((__int64 (__fastcall *)(CAppLayoutItem *, GUID *, ApplicationViewHelpers **))v19)(
                     v18,
                     &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                     &v29);
          v7 = View;
          if ( View >= 0 )
          {
            v22 = v29;
            *(_QWORD *)(a3 + 16) = v29;
            *(_QWORD *)(a3 + 8) = ApplicationViewHelpers::GetApplicationFromView(v22, v21);
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
          if ( v7 >= 0 )
          {
LABEL_20:
            v23 = v27;
            *(_QWORD *)a3 = v27;
            v24 = *(void (__fastcall **)(CAppLayoutItem *, _QWORD, __int64))(*(_QWORD *)v23 + 48LL);
            if ( (char *)v24 == (char *)CAppLayoutItem::GetRect )
              CAppLayoutItem::GetRect(v23, 0LL, v3);
            else
              v24(v23, 0LL, v3);
            v25 = a3 + 40;
            v26 = *(void (__fastcall **)(CAppLayoutItem *, __int64, __int64))(*(_QWORD *)v27 + 48LL);
            if ( (char *)v26 == (char *)CAppLayoutItem::GetRect )
              CAppLayoutItem::GetRect(v27, 1LL, v25);
            else
              v26(v27, 1LL, v25);
            *(_DWORD *)(a3 + 56) = *(_DWORD *)(a1 + 32);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 24) == -1 )
        --*(_DWORD *)(a1 + 32);
      else
        ++*(_DWORD *)(a1 + 32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    }
  }
  return (unsigned int)v7;
}
