/*
 * XREFs of ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1805281EC
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x18002E6B4 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x180059A50 (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180525F30 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x180526000 (-FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180526128 (-GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z @ 0x180526448 (-IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x180526670 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x180526740 (-RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x180527D40 (-ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z.c)
 *     ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x180527F10 (-ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z.c)
 */

void __fastcall TabletModePositioner::ViewRestored(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *a3)
{
  const struct _TlgProvider_t *v6; // rcx
  bool v7; // bl
  struct IApplicationView *v8; // rdx
  HRESULT Service; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT pData; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
    TlgWrite(v6, &unk_18069B96C, (LPCGUID)(*((_QWORD *)a3 + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v7 = 0;
  if ( TabletModePositioner::IsOldFullScreenView((TabletModePositioner *)a1, (struct IApplicationView *)a2) )
  {
    ppvOut[0] = 0LL;
    *(_QWORD *)&pData.left = 0LL;
    *(_QWORD *)&pData.right = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut[0] + 72LL))(ppvOut[0], &pData);
      if ( Service >= 0 )
      {
        *(_QWORD *)&v18.left = 0LL;
        *(_QWORD *)&v18.right = 0LL;
        TabletModePositioner::GetFrameRectForView(a2, &v18);
        v7 = Geometry::operator==(&v18, &pData);
        if ( v7 )
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::FullScreenAppIgnored(a3);
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        if ( v7 )
          goto LABEL_30;
        goto LABEL_12;
      }
      v10 = 1675LL;
    }
    else
    {
      v10 = 1674LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_11;
  }
LABEL_12:
  if ( TabletModePositionerHelpers::IsOperableView((TabletModePositionerHelpers *)a2, v8) )
  {
    *(_QWORD *)&v18.left = 0LL;
    v11 = *(_QWORD *)(a1 + 192);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18.left);
    if ( (*(int (__fastcall **)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **), struct tagRECT *, _QWORD))(*(_QWORD *)v11 + 136LL))(
           v11,
           a2,
           &v18,
           0LL) < 0 )
    {
      ppvOut[0] = 0LL;
      v15 = *(_QWORD *)(a1 + 280);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)ppvOut);
      if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 72LL))(v15, ppvOut) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_14((struct IUnknown *)ppvOut[0], (struct IUnknown *)a2) )
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::RestoredAppAddedToLayout(a3);
          v16 = TabletModePositioner::SwitchToAppHelper(a1, (__int64)a2, 1u, 0LL);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6D5,
              (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (const char *)(unsigned int)v16);
        }
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)ppvOut);
      goto LABEL_29;
    }
    *(_QWORD *)&pData.left = 0LL;
    *(_QWORD *)&pData.right = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**(_QWORD **)&v18.left + 48LL))(
      *(_QWORD *)&v18.left,
      0LL,
      &pData);
    *(_OWORD *)ppvOut = 0LL;
    TabletModePositioner::GetFrameRectForView(a2, (struct tagRECT *)ppvOut);
    if ( !TabletModePositioner::IsViewRectValid((TabletModePositioner *)a1, (const struct tagRECT *)ppvOut, &pData) )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)))(**(_QWORD **)(a1 + 264) + 24LL))(
              *(_QWORD *)(a1 + 264),
              a2)
          - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewForceMaximized(
            a3,
            &pData,
            (const struct tagRECT *)ppvOut);
          v13 = TabletModePositioner::EvictAppHelper((IUnknown *)a1, (__int64)a2, 8u);
          if ( v13 < 0 )
          {
            v14 = 1735LL;
            goto LABEL_23;
          }
        }
        else
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted(
            a3,
            &pData,
            (const struct tagRECT *)ppvOut);
          v13 = TabletModePositioner::ResizeViewHelper(
                  (IUnknown *)a1,
                  (struct IApplicationView *)a2,
                  LODWORD(ppvOut[1]) - LODWORD(ppvOut[0]));
          if ( v13 < 0 )
          {
            v14 = 1719LL;
LABEL_23:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (const char *)(unsigned int)v13);
          }
        }
      }
      else
      {
        TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewForceMaximized(
          a3,
          &pData,
          (const struct tagRECT *)ppvOut);
        v13 = TabletModePositioner::SwitchToAppHelper(a1, (__int64)a2, 4u, 0LL);
        if ( v13 < 0 )
        {
          v14 = 1728LL;
          goto LABEL_23;
        }
      }
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18.left);
  }
LABEL_30:
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(a3);
}
