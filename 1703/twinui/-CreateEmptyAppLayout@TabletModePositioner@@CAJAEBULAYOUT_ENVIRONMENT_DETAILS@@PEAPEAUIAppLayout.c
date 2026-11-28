/*
 * XREFs of ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x180036490
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18007AF58 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180458C84 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18045A030 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800357DC (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x180035C30 (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x180035EA0 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x180036680 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CreateEmptyAppLayout(
        const LAYOUT_ENVIRONMENT_DETAILS *layoutEnv,
        IAppLayout **appLayout)
{
  const _GUID *v4; // rdx
  HRESULT Instance; // eax
  unsigned int v6; // ebx
  int Instance_Buffer; // eax
  void (__fastcall *SetRect)(IAppLayoutItemBuilder *, APP_LAYOUT_RECT_TYPE, const tagRECT *); // rax
  void (__fastcall *v9)(IAppLayoutItemBuilder *, APP_LAYOUT_RECT_TYPE, const tagRECT *); // rax
  HRESULT (__fastcall *AddItem)(IAppLayoutBuilder *, IAppLayoutItem *, APP_LAYOUT_INSERT_LOCATION, IApplicationView *); // rax
  int v11; // eax
  unsigned int v13; // edx
  HRESULT v14; // r9d
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> bufferItem; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutBuilder> emptyAppLayout; // [rsp+60h] [rbp+30h] BYREF

  *appLayout = 0LL;
  emptyAppLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&emptyAppLayout);
  Instance = CAppLayout_CreateInstance(layoutEnv, v4, (void **)&emptyAppLayout.ptr_);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5DDu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Instance);
    goto LABEL_13;
  }
  bufferItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bufferItem);
  Instance_Buffer = CAppLayoutItem::s_CreateInstance_Buffer(
                      &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                      (void **)&bufferItem.ptr_);
  v6 = Instance_Buffer;
  if ( Instance_Buffer < 0 )
  {
    v13 = 1505;
LABEL_21:
    v14 = Instance_Buffer;
    goto LABEL_22;
  }
  SetRect = bufferItem.ptr_->SetRect;
  if ( (char *)SetRect == (char *)CAppLayoutItem::SetRect )
    CAppLayoutItem::SetRect((CAppLayoutItem *)bufferItem.ptr_, ALRT_LAYOUT, &layoutEnv->rcWorkArea);
  else
    SetRect(bufferItem.ptr_, ALRT_LAYOUT, &layoutEnv->rcWorkArea);
  v9 = bufferItem.ptr_->SetRect;
  if ( (char *)v9 == (char *)CAppLayoutItem::SetRect )
    CAppLayoutItem::SetRect((CAppLayoutItem *)bufferItem.ptr_, ALRT_WINDOW, &layoutEnv->rcWorkArea);
  else
    v9(bufferItem.ptr_, ALRT_WINDOW, &layoutEnv->rcWorkArea);
  AddItem = emptyAppLayout.ptr_->AddItem;
  if ( (char *)AddItem == (char *)CAppLayout::AddItem )
    v11 = CAppLayout::AddItem((CAppLayout *)emptyAppLayout.ptr_, bufferItem.ptr_, ALIL_LEFT, 0LL);
  else
    v11 = AddItem(emptyAppLayout.ptr_, bufferItem.ptr_, ALIL_LEFT, 0LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v14 = v11;
    v13 = 1508;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v14);
    goto LABEL_12;
  }
  Instance_Buffer = emptyAppLayout.ptr_->QueryInterface(
                      emptyAppLayout.ptr_,
                      &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
                      (void **)appLayout);
  v6 = Instance_Buffer;
  if ( Instance_Buffer < 0 )
  {
    v13 = 1511;
    goto LABEL_21;
  }
  v6 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bufferItem);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&emptyAppLayout);
  return v6;
}
