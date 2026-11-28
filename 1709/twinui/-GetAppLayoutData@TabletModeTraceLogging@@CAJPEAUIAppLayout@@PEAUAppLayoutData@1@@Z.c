/*
 * XREFs of ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x18041D1C8
 * Callers:
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18041D5A8 (-GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x18041D298 (-GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 *     ?GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x18041D4BC (-GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutData(
        IAppLayout *appLayout,
        TabletModeTraceLogging::AppLayoutData *appLayoutData)
{
  HRESULT AppLayoutItems; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> rightItem; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> leftItem; // [rsp+38h] [rbp+10h] BYREF

  ((void (__fastcall *)(IAppLayout *))appLayout->GetLayoutEnv)(appLayout);
  leftItem.ptr_ = 0LL;
  rightItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItems(appLayout, &leftItem.ptr_, &rightItem.ptr_);
  v5 = AppLayoutItems;
  if ( AppLayoutItems >= 0 )
  {
    AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(leftItem.ptr_, &appLayoutData->leftItemData);
    v5 = AppLayoutItems;
    if ( AppLayoutItems >= 0 )
    {
      if ( !rightItem.ptr_
        || (AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(rightItem.ptr_, &appLayoutData->rightItemData),
            v5 = AppLayoutItems,
            AppLayoutItems >= 0) )
      {
        v5 = 0;
        goto LABEL_10;
      }
      v6 = 452;
    }
    else
    {
      v6 = 449;
    }
  }
  else
  {
    v6 = 448;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\tabletmode\\lib\\Telemetry.h",
    AppLayoutItems);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  return v5;
}
