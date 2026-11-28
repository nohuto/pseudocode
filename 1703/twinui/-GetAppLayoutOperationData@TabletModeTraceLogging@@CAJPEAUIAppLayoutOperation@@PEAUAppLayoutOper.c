/*
 * XREFs of ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x180457E10
 * Callers:
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x18045AF34 (-StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x180457A54 (-GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutOperationData(
        IAppLayoutOperation *operation,
        TabletModeTraceLogging::AppLayoutOperationData *operationData)
{
  HRESULT AppLayoutData; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayout> newAppLayout; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> oldAppLayout; // [rsp+40h] [rbp+18h] BYREF

  oldAppLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
  AppLayoutData = operation->GetOldAppLayout(operation, (IAppLayout **)&oldAppLayout);
  v5 = AppLayoutData;
  if ( AppLayoutData >= 0 )
  {
    AppLayoutData = TabletModeTraceLogging::GetAppLayoutData(oldAppLayout.ptr_, &operationData->oldAppLayoutData);
    v5 = AppLayoutData;
    if ( AppLayoutData < 0 )
    {
      v6 = 433;
      goto LABEL_5;
    }
    newAppLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
    v7 = operation->GetNewAppLayout(operation, (IAppLayout **)&newAppLayout);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = TabletModeTraceLogging::GetAppLayoutData(newAppLayout.ptr_, &operationData->newAppLayoutData);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v8 = 437;
    }
    else
    {
      v8 = 436;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v7);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
    goto LABEL_13;
  }
  v6 = 432;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\tabletmode\\lib\\Telemetry.h",
    AppLayoutData);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
  return v5;
}
