/*
 * XREFs of ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x18002F054
 * Callers:
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18002EF6C (-GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 * Callees:
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x18002F154 (-GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 *     ?GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x18002F2D8 (-GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutData(
        struct IAppLayout *this,
        struct TabletModeTraceLogging::AppLayoutData *a2)
{
  void (*v4)(void); // rax
  int AppLayoutItems; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IAppLayoutItem *v11; // [rsp+30h] [rbp+8h] BYREF
  struct IAppLayoutItem *v12; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void (**)(void))(*(_QWORD *)this + 24LL);
  if ( (char *)v4 == (char *)CAppLayout::GetLayoutEnv )
    CAppLayout::GetLayoutEnv(this, a2);
  else
    v4();
  v12 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItems(this, &v12, &v11);
  v6 = AppLayoutItems;
  if ( AppLayoutItems < 0 )
  {
    v8 = 429LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)AppLayoutItems,
      v9);
    goto LABEL_7;
  }
  AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(
                     v12,
                     (struct TabletModeTraceLogging::AppLayoutData *)((char *)a2 + 40));
  v6 = AppLayoutItems;
  if ( AppLayoutItems < 0 )
  {
    v8 = 430LL;
    goto LABEL_13;
  }
  if ( v11 )
  {
    AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(
                       v11,
                       (struct TabletModeTraceLogging::AppLayoutData *)((char *)a2 + 80));
    v6 = AppLayoutItems;
    if ( AppLayoutItems < 0 )
    {
      v8 = 433LL;
      goto LABEL_13;
    }
  }
  v6 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v6;
}
