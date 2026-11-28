/*
 * XREFs of ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180056900
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z @ 0x180056380 (-GetCount@CAppLayoutOperation@@UEAAJPEAI@Z.c)
 *     ?GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperationItem@@@Z @ 0x1805AE3B0 (-GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x180054150 (-GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z.c)
 *     ?FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1800556B0 (-FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1800557A0 (-GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z.c)
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180056634 (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 *     ??$FindEx@VCAppLayoutOperationItemFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByView@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800578AC (--$FindEx@VCAppLayoutOperationItemFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutOpera.c)
 *     ?GetView@CAppLayoutAnimationData@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1800579E0 (-GetView@CAppLayoutAnimationData@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180057CF8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1805AE4DC (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 */

__int64 __fastcall CAppLayoutOperation::_GenerateOperationItemList(CAppLayoutOperation *this)
{
  char *v1; // r12
  unsigned __int64 v3; // rbx
  __int64 (__fastcall *v4)(unsigned __int64, struct IAppLayoutItemEnum **); // rax
  int ItemEnum; // eax
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, int, __int64); // rax
  int NextItem; // eax
  unsigned __int64 v9; // rbx
  __int64 (__fastcall *v10)(unsigned __int64, struct IAppLayoutItemEnum **); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(__int64, int, __int64); // rax
  int v13; // eax
  unsigned __int64 v14; // r15
  unsigned __int64 i; // rsi
  __int64 v16; // rax
  CAppLayoutAnimationData *v17; // rbx
  __int64 (__fastcall *v18)(CAppLayoutAnimationData *__hidden, struct IApplicationView **); // rax
  int View; // eax
  __int64 v20; // r8
  int v21; // r14d
  CAppLayout *v23; // rsi
  __int64 (__fastcall *v24)(CAppLayout *, struct IApplicationView *, struct IAppLayoutItem **, unsigned int *); // rax
  int ViewItem; // eax
  __int64 v26; // r8
  int v27; // esi
  __int64 v28; // rcx
  unsigned int v29; // eax
  struct IAppLayoutItem *v30; // [rsp+30h] [rbp-39h] BYREF
  struct IAppLayoutItemEnum *v31; // [rsp+38h] [rbp-31h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-21h] BYREF
  struct IAppLayoutItem *v34[2]; // [rsp+50h] [rbp-19h] BYREF
  struct IApplicationView *v35; // [rsp+60h] [rbp-9h]

  v1 = (char *)this + 112;
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::RemoveAll((char *)this + 112);
  v3 = *((_QWORD *)this + 3);
  if ( v3 && *((_QWORD *)this + 4) )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
    v4 = *(__int64 (__fastcall **)(unsigned __int64, struct IAppLayoutItemEnum **))(*(_QWORD *)v3 + 112LL);
    if ( v4 == CAppLayout::GetItemEnum )
      ItemEnum = CAppLayout::GetItemEnum(v3, &v31);
    else
      ItemEnum = v4(v3, &v31);
    v6 = ItemEnum;
    while ( v6 >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v31 + 24LL);
      if ( v7 == CAppLayoutItemEnum::GetNextItem )
        NextItem = CAppLayoutItemEnum::GetNextItem((__int64)v31, 1, (__int64)v34);
      else
        NextItem = v7((__int64)v31, 1, (__int64)v34);
      if ( NextItem < 0 )
        break;
      v30 = 0LL;
      v23 = (CAppLayout *)*((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
      v24 = *(__int64 (__fastcall **)(CAppLayout *, struct IApplicationView *, struct IAppLayoutItem **, unsigned int *))(*(_QWORD *)v23 + 136LL);
      if ( v24 == CAppLayout::FindViewItem )
        ViewItem = CAppLayout::FindViewItem(v23, v35, &v30, 0LL);
      else
        ViewItem = v24(v23, v35, &v30, 0LL);
      if ( (int)(ViewItem + 0x80000000) >= 0 && ViewItem != -2147319765 )
        v6 = ViewItem;
      if ( v6 >= 0 )
        v6 = CAppLayoutOperation::_AddOperationItem(this, v35, v34[0], v30);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
    }
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
    if ( v6 >= 0 )
    {
      v31 = 0LL;
      v9 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
      v10 = *(__int64 (__fastcall **)(unsigned __int64, struct IAppLayoutItemEnum **))(*(_QWORD *)v9 + 112LL);
      if ( v10 == CAppLayout::GetItemEnum )
        v11 = CAppLayout::GetItemEnum(v9, &v31);
      else
        v11 = v10(v9, &v31);
      v6 = v11;
      while ( v6 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v31 + 24LL);
        v13 = v12 == CAppLayoutItemEnum::GetNextItem
            ? CAppLayoutItemEnum::GetNextItem((__int64)v31, 1, (__int64)v34)
            : v12((__int64)v31, 1, (__int64)v34);
        if ( v13 < 0 )
          break;
        v32 = 0LL;
        v30 = v35;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v30);
        v27 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                v1,
                &v30,
                v26,
                v33);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v32);
        if ( (int)(v27 + 0x80000000) >= 0 && v27 != -2147319765 )
          v6 = v27;
        if ( v6 < 0 )
          break;
        if ( v27 == -2147319765 )
          v6 = CAppLayoutOperation::_AddOperationItem(this, v35, 0LL, v34[0]);
      }
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
      if ( v6 >= 0 )
      {
        v14 = *((_QWORD *)this + 11);
        for ( i = 0LL; i < v14; ++i )
        {
          if ( v6 < 0 )
            break;
          v16 = *((_QWORD *)this + 10);
          v30 = 0LL;
          v17 = *(CAppLayoutAnimationData **)(v16 + 8 * i);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
          v18 = *(__int64 (__fastcall **)(CAppLayoutAnimationData *__hidden, struct IApplicationView **))(*(_QWORD *)v17 + 24LL);
          if ( v18 == CAppLayoutAnimationData::GetView )
            View = CAppLayoutAnimationData::GetView(v17, &v30);
          else
            View = v18(v17, &v30);
          v6 = View;
          if ( View >= 0 )
          {
            v32 = 0LL;
            v31 = v30;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v31);
            v21 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                    v1,
                    &v31,
                    v20,
                    v33);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
            Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v32);
            if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147319765 )
              v6 = v21;
            if ( v6 >= 0 && v21 == -2147319765 )
            {
              v28 = *(_QWORD *)(*((_QWORD *)this + 10) + 8 * i);
              v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 32LL))(v28);
              v6 = CAppLayoutOperation::_AddAnimationOnlyOperationItem(this, v30, v29);
            }
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return (unsigned int)v6;
}
