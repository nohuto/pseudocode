/*
 * XREFs of ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x180470208
 * Callers:
 *     ?UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z @ 0x18046D520 (-UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x180470510 (TabletModeDragPattern--GenerateStringWithMap.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateAppResizeDropEffect(
        IAppLayoutOperation *operation,
        int action,
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNames,
        wchar_t **dropEffect)
{
  unsigned int v7; // r14d
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int id; // edi
  HRESULT v11; // eax
  unsigned int v12; // eax
  IAppLayout *ptr; // rbx
  unsigned int v14; // r13d
  HRESULT v15; // eax
  unsigned int v16; // edx
  IAppLayoutItem *v17; // rbx
  IAppLayout *v18; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  IAppLayoutItem *v21; // rbx
  HRESULT StringWithMap; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> item2; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item1; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view2; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+A8h] [rbp+48h] BYREF

  *dropEffect = 0LL;
  view1.ptr_ = 0LL;
  view2.ptr_ = 0LL;
  if ( action < 0 )
    goto LABEL_29;
  if ( action <= 3 )
  {
    appLayout.ptr_ = 0LL;
    id = 10256;
    v7 = 2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    v11 = operation->GetNewAppLayout(operation, (IAppLayout **)&appLayout);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECu,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      goto LABEL_30;
    }
    v12 = appLayout.ptr_->GetItemCountOfType(appLayout.ptr_, ALIT_APP);
    item1.ptr_ = 0LL;
    ptr = appLayout.ptr_;
    v14 = v12;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item1);
    v15 = ptr->GetItemOfType(ptr, 0, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&item1.ptr_);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 239;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        v15);
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item1);
      goto LABEL_24;
    }
    v17 = item1.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
    v15 = v17->GetView(v17, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view1.ptr_);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 240;
      goto LABEL_16;
    }
    if ( v14 == 2 )
    {
      v18 = appLayout.ptr_;
      item2.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
      v19 = v18->GetItemOfType(v18, 1u, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&item2.ptr_);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 244;
LABEL_22:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
          v19);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
        goto LABEL_23;
      }
      v21 = item2.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
      v19 = v21->GetView(v21, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view2.ptr_);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 245;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    goto LABEL_27;
  }
  if ( action > 5 )
  {
LABEL_29:
    v9 = 0;
    goto LABEL_30;
  }
  item2.ptr_ = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
  v8 = operation->GetEvictedView(operation, (IApplicationView **)&item2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xD6u, "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
    goto LABEL_30;
  }
  if ( item2.ptr_ )
  {
    id = 10254;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&view1,
      (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&item2);
  }
  else
  {
    id = 10253;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item2);
LABEL_27:
  StringWithMap = TabletModeDragPattern::GenerateStringWithMap(v7, view1.ptr_, view2.ptr_, appNames, id, 0, dropEffect);
  v9 = StringWithMap;
  if ( StringWithMap < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xFDu, "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", StringWithMap);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
  return v9;
}
