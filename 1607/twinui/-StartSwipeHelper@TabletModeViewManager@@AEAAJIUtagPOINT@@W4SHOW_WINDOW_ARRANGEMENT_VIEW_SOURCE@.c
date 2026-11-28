/*
 * XREFs of ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180529C54
 * Callers:
 *     ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x180529C00 (-StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z @ 0x180529C30 (-StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ @ 0x180528C70 (-DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180529098 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180529768 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 */

__int64 __fastcall TabletModeViewManager::StartSwipeHelper(__int64 a1, unsigned int a2, POINT a3, unsigned int a4)
{
  unsigned int v4; // r12d
  unsigned int v6; // edi
  HRESULT v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  bool *v13; // r9
  int v14; // eax
  IUnknown *v15; // rcx
  void *v16; // rbx
  struct IApplicationView *v17; // rbx
  HRESULT v18; // eax
  HRESULT v19; // edi
  void *v20; // rdi
  int v21; // eax
  unsigned int v22; // edi
  LONG left; // eax
  LONG top; // eax
  __int64 v25; // rdi
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  void *v29; // rcx
  POINT pt; // [rsp+40h] [rbp-99h] BYREF
  __int64 v32; // [rsp+48h] [rbp-91h] BYREF
  __int64 v33; // [rsp+50h] [rbp-89h] BYREF
  void *v34; // [rsp+58h] [rbp-81h] BYREF
  struct IApplicationView *v35; // [rsp+60h] [rbp-79h] BYREF
  __int64 v36; // [rsp+68h] [rbp-71h] BYREF
  void *v37; // [rsp+70h] [rbp-69h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-61h] BYREF
  int v39; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v40; // [rsp+84h] [rbp-55h]
  _BYTE v41[16]; // [rsp+90h] [rbp-49h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-39h]
  RECT v43; // [rsp+B8h] [rbp-21h] BYREF
  RECT v44; // [rsp+D0h] [rbp-9h] BYREF
  RECT rc; // [rsp+E8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = 0;
  v40 = a4;
  *(_BYTE *)(a1 + 160) = 0;
  pt = a3;
  v6 = a4;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 626LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_48;
  }
  v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v39);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 629LL;
    goto LABEL_5;
  }
  v9 = 1;
  if ( v39 != 1 )
    goto LABEL_48;
  if ( TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor((TabletModeViewManager *)a1, v11, v12, v13) )
  {
    *(_BYTE *)(a1 + 160) = 1;
    v9 = 0;
    goto LABEL_48;
  }
  v14 = TabletModeViewManager::DismissAllLightDismiss((IUnknown **)a1);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x284,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v14);
  v15 = *(IUnknown **)(a1 + 8);
  v36 = 0LL;
  v37 = 0LL;
  if ( IUnknown_QueryService(
         v15,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &v37) >= 0 )
  {
    v16 = v37;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
    (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v16 + 64LL))(v16, &v36);
  }
  v17 = 0LL;
  v35 = 0LL;
  if ( v36 )
  {
    v4 = 1;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v35, &v36);
    v17 = v35;
LABEL_41:
    if ( v17 )
    {
      v28 = TabletModeViewManager::ShowWindowArrangementView((__int64 *)a1, v17, 0LL, 0LL, &pt, v4, v6, 0LL);
      v9 = v28;
      if ( v28 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, POINT))(**(_QWORD **)(a1 + 128) + 24LL))(*(_QWORD *)(a1 + 128), a2, pt);
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BF,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v28);
      }
    }
    goto LABEL_45;
  }
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
  v18 = IUnknown_QueryService(
          *(IUnknown **)(a1 + 8),
          &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
          &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
          &v34);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v32 = 0LL;
    v20 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v21 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, &v32);
    v22 = v21;
    if ( v21 >= 0 )
    {
      (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v32 + 24LL))(v32, &v44);
      if ( PtInRect(&rc, pt) && !PtInRect(&v44, pt) )
      {
        left = v44.left;
        if ( pt.x > v44.left )
          left = pt.x;
        if ( left >= v44.right )
        {
          pt.x = v44.right;
        }
        else if ( pt.x <= v44.left )
        {
          pt.x = v44.left;
        }
        top = v44.top;
        if ( pt.y > v44.top )
          top = pt.y;
        if ( top >= v44.bottom )
        {
          pt.y = v44.bottom;
        }
        else if ( pt.y <= v44.top )
        {
          pt.y = v44.top;
        }
      }
      v33 = 0LL;
      v25 = v32;
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v33);
      v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 112LL))(v25, &v33);
      v27 = v26;
      if ( v26 >= 0 )
      {
        while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v33 + 24LL))(v33, 1LL, v41) >= 0 )
        {
          if ( PtInRect(&v43, pt) )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v35, v42);
            v17 = v35;
            break;
          }
        }
        Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        v6 = v40;
        goto LABEL_41;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AF,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v26);
      v9 = v27;
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v21);
      v9 = v22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29D,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v18);
    v9 = v19;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
LABEL_45:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v35);
  v29 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
LABEL_48:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v9;
}
