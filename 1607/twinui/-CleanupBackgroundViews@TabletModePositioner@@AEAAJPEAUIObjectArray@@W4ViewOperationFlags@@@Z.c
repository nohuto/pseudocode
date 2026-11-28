/*
 * XREFs of ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180059844
 * Callers:
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180059AA0 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180059B6C (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18006C6FC (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800429A4 (-InternalRelease@-$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x180044780 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z @ 0x180054DF0 (-ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180059218 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18005EB24 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?SetVisibility@ApplicationViewOperation@@UEAAJH@Z @ 0x18005EDC0 (-SetVisibility@ApplicationViewOperation@@UEAAJH@Z.c)
 *     ?ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x180060210 (-ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x18009EFB0 (-ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetViewStateData@ApplicationViewOperation@@UEAAJPEBUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x18012F3C0 (-SetViewStateData@ApplicationViewOperation@@UEAAJPEBUAPPLICATION_VIEW_DATA_UPDATE@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CleanupBackgroundViews(__int64 a1, __int64 a2, char a3)
{
  CAppLayout *v5; // rcx
  CWinRTApplicationView *v6; // rdi
  _BOOL8 (__fastcall *v7)(CAppLayout *, struct IApplicationView *); // rax
  BOOL v8; // eax
  int inited; // eax
  ApplicationViewOperation *v10; // rbx
  __int64 (__fastcall *v11)(ApplicationViewOperation *__hidden, int); // rax
  __int64 (__fastcall *v12)(ApplicationViewOperation *__hidden, const struct APPLICATION_VIEW_DATA_UPDATE *); // rax
  int (*v13)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *); // rax
  unsigned __int32 v14; // ebx
  HRESULT OperableViews; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  void *ppvOut; // [rsp+20h] [rbp-49h] BYREF
  struct IObjectArray *v20; // [rsp+28h] [rbp-41h] BYREF
  ApplicationViewOperation *v21; // [rsp+30h] [rbp-39h] BYREF
  struct IApplicationView *v22; // [rsp+38h] [rbp-31h] BYREF
  int v23; // [rsp+40h] [rbp-29h] BYREF
  char v24[8]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h]
  _BYTE v26[16]; // [rsp+58h] [rbp-11h] BYREF
  int v27; // [rsp+68h] [rbp-1h] BYREF
  char v28[8]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v29; // [rsp+78h] [rbp+Fh]
  __int128 v30; // [rsp+80h] [rbp+17h] BYREF
  int v31; // [rsp+90h] [rbp+27h]
  int v32; // [rsp+94h] [rbp+2Bh]
  int v33; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v20 = 0LL;
  if ( !a2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    OperableViews = IUnknown_QueryService(
                      *(IUnknown **)(a1 + 8),
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &ppvOut);
    v14 = OperableViews;
    if ( OperableViews >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      OperableViews = TabletModePositioner::GetOperableViews(
                        (TabletModePositioner *)a1,
                        (struct IImmersiveMonitor *)ppvOut,
                        &v20);
      v14 = OperableViews;
      if ( OperableViews >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_3;
      }
      v17 = 1454LL;
    }
    else
    {
      v17 = 1453LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)OperableViews,
      (int)ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::operator=((__int64 *)&v20, a2);
LABEL_3:
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v26, (__int64)v20);
  ObjectArrayAdapter<IApplicationView>::begin(v26, &v23);
  ObjectArrayAdapter<IApplicationView>::end(v26, &v27);
  while ( v23 != v27 || v25 != v29 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v23, &v22);
    v5 = *(CAppLayout **)(a1 + 192);
    v6 = v22;
    v7 = *(_BOOL8 (__fastcall **)(CAppLayout *, struct IApplicationView *))(*(_QWORD *)v5 + 168LL);
    if ( v7 == CAppLayout::ContainsView )
      v8 = CAppLayout::ContainsView(v5, v22);
    else
      v8 = v7(v5, v22);
    if ( !v8 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v21);
      inited = TabletModePositioner::CreateAndInitApplicationViewOperation(&v21);
      if ( inited < 0 )
      {
        v18 = 1465LL;
      }
      else
      {
        v10 = v21;
        v11 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, int))(*(_QWORD *)v21 + 72LL);
        if ( v11 == ApplicationViewOperation::SetVisibility )
          ApplicationViewOperation::SetVisibility(v21, 0);
        else
          v11(v21, 0);
        if ( (a3 & 1) != 0 )
        {
          v31 = 0;
          v32 = 1;
          v30 = 0LL;
          v33 = 1;
          v12 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, const struct APPLICATION_VIEW_DATA_UPDATE *))(*(_QWORD *)v10 + 104LL);
          if ( v12 == ApplicationViewOperation::SetViewStateData )
            ApplicationViewOperation::SetViewStateData(v10, (const struct APPLICATION_VIEW_DATA_UPDATE *)&v30);
          else
            v12(v10, (const struct APPLICATION_VIEW_DATA_UPDATE *)&v30);
        }
        v13 = *(int (**)(CWinRTApplicationView *__hidden, struct IApplicationViewOperation *))(*(_QWORD *)v6 + 296LL);
        if ( v13 == CWinRTApplicationView::ApplyOperation )
        {
          inited = CWinRTApplicationView::ApplyOperation(v6, v10);
        }
        else if ( v13 == CWin32ApplicationView::ApplyOperation )
        {
          inited = CWin32ApplicationView::ApplyOperation(v6, v10);
        }
        else
        {
          inited = ((__int64 (__fastcall *)(CWinRTApplicationView *, ApplicationViewOperation *))v13)(v6, v10);
        }
        if ( inited >= 0 )
          goto LABEL_17;
        v18 = 1478LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)inited,
        (int)ppvOut);
LABEL_17:
      Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
    ++v23;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v23);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v26);
  v14 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  return v14;
}
