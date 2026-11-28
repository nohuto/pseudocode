/*
 * XREFs of ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x180436EDC
 * Callers:
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1804313FC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x180436BFC (TabletModeDragPattern--GenerateStringWithMap.c)
 *     ?GetViewAtIndex@TabletModeDragPattern@@YAJPEAUIAppLayout@@IPEAPEAUIApplicationView@@@Z @ 0x1804370C8 (-GetViewAtIndex@TabletModeDragPattern@@YAJPEAUIAppLayout@@IPEAPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateWindowArrangementDropEffect(
        IApplicationView *view,
        IAppLayout *layout,
        int action,
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNames,
        wchar_t **dropEffect)
{
  unsigned int v6; // edi
  bool formatMessageStyle; // r12
  unsigned int v10; // r15d
  IApplicationView *ptr; // r8
  unsigned int id; // esi
  HRESULT ViewAtIndex; // eax
  HRESULT v14; // ebx
  unsigned int v15; // edx
  HRESULT StringWithMap; // eax
  Microsoft::WRL::ComPtr<IApplicationView> arg1; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IApplicationView> arg2; // [rsp+90h] [rbp+40h] BYREF
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *v21; // [rsp+A8h] [rbp+58h]

  v21 = appNames;
  v6 = 0;
  arg1.ptr_ = view;
  formatMessageStyle = 0;
  *dropEffect = 0LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&arg1);
  v10 = 1;
  arg2.ptr_ = 0LL;
  ptr = 0LL;
  if ( action == 1 )
  {
    if ( ((unsigned int (__fastcall *)(IAppLayout *, IApplicationView *, _QWORD))layout->ContainsView)(
           layout,
           view,
           0LL) )
    {
      id = 10275;
    }
    else
    {
      id = 10278;
      formatMessageStyle = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg2);
      ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(layout, 0, &arg2.ptr_);
      v14 = ViewAtIndex;
      if ( ViewAtIndex < 0 )
      {
        v15 = 149;
        goto LABEL_25;
      }
    }
    goto LABEL_13;
  }
  if ( action == 2 )
  {
    if ( ((unsigned int (__fastcall *)(IAppLayout *, IApplicationView *, _QWORD))layout->ContainsView)(
           layout,
           view,
           0LL) )
    {
      id = 10276;
    }
    else
    {
      id = 10279;
      formatMessageStyle = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg2);
      ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(layout, 0, &arg2.ptr_);
      v14 = ViewAtIndex;
      if ( ViewAtIndex < 0 )
      {
        v15 = 163;
        goto LABEL_25;
      }
    }
LABEL_13:
    ptr = arg2.ptr_;
    if ( arg2.ptr_ )
      v10 = 2;
    goto LABEL_15;
  }
  if ( action <= 2 )
    goto LABEL_18;
  if ( action <= 4 )
  {
    formatMessageStyle = 1;
    id = 10273;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg2);
    ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(layout, action != 3, &arg2.ptr_);
    v14 = ViewAtIndex;
    if ( ViewAtIndex < 0 )
    {
      v15 = 172;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        ViewAtIndex);
LABEL_17:
      v6 = v14;
      goto LABEL_18;
    }
    goto LABEL_13;
  }
  if ( action == 5 )
  {
    id = 10260;
LABEL_15:
    StringWithMap = TabletModeDragPattern::GenerateStringWithMap(
                      v10,
                      view,
                      ptr,
                      v21,
                      id,
                      formatMessageStyle,
                      dropEffect);
    v14 = StringWithMap;
    if ( StringWithMap < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBCu,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        StringWithMap);
    goto LABEL_17;
  }
  if ( action == 6 )
  {
    id = 10262;
    goto LABEL_15;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg1);
  return v6;
}
