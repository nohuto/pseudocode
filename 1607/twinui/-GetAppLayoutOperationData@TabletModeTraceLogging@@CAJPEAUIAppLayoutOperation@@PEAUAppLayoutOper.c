/*
 * XREFs of ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18002EF6C
 * Callers:
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x18002DFE0 (-StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x18002F054 (-GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 *     ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x180056340 (-GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutOperationData(
        struct IAppLayoutOperation *this,
        struct TabletModeTraceLogging::AppLayoutOperationData *a2)
{
  __int64 (__fastcall *v4)(CAppListExtensionItem *__hidden, struct IExtensionListItem **); // rax
  int ExtensionListItem; // eax
  unsigned int v6; // ebx
  int AppLayoutData; // eax
  __int64 (__fastcall *v8)(CAppLayoutOperation *__hidden, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IAppLayout *v18; // [rsp+40h] [rbp+20h] BYREF
  struct IExtensionListItem *v19; // [rsp+50h] [rbp+30h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v4 = *(__int64 (__fastcall **)(CAppListExtensionItem *__hidden, struct IExtensionListItem **))(*(_QWORD *)this + 40LL);
  if ( v4 == CAppListExtensionItem::GetExtensionListItem )
    ExtensionListItem = CAppListExtensionItem::GetExtensionListItem(this, &v19);
  else
    ExtensionListItem = v4(this, &v19);
  v6 = ExtensionListItem;
  if ( ExtensionListItem < 0 )
  {
    v12 = (unsigned int)ExtensionListItem;
    v13 = 413LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)v12,
      savedregs);
    goto LABEL_11;
  }
  AppLayoutData = TabletModeTraceLogging::GetAppLayoutData(v19, a2);
  v6 = AppLayoutData;
  if ( AppLayoutData < 0 )
  {
    v12 = (unsigned int)AppLayoutData;
    v13 = 414LL;
    goto LABEL_16;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v8 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct IAppLayout **))(*(_QWORD *)this + 48LL);
  if ( v8 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(this, &v18);
  else
    NewAppLayout = v8(this, &v18);
  v6 = NewAppLayout;
  if ( NewAppLayout < 0 )
  {
    v14 = (unsigned int)NewAppLayout;
    v15 = 417LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)v14,
      savedregs);
    goto LABEL_10;
  }
  v10 = TabletModeTraceLogging::GetAppLayoutData(
          v18,
          (struct TabletModeTraceLogging::AppLayoutOperationData *)((char *)a2 + 120));
  v6 = v10;
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v15 = 418LL;
    goto LABEL_19;
  }
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v6;
}
