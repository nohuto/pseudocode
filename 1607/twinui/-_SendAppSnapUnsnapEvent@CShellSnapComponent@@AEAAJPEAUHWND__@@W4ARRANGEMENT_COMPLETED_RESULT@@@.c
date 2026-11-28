/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18005AB94
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x18003BFC4 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x18003C03C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x18005AD80 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x18050322C (-AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(__int64 a1, HWND a2, unsigned int a3)
{
  __int64 result; // rax
  CApplicationViewManager *v6; // rbx
  __int64 (__fastcall *v7)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  unsigned int v9; // ebx
  CWinRTApplicationView *v10; // rbx
  __int64 (__fastcall *v11)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  CShellSnapComponent *v13; // rcx
  int AppPosition; // eax
  CWinRTApplicationView *v15; // rbx
  __int64 (__fastcall *v16)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  int (*v18)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int16 *v22; // rbx
  wil::TraceLoggingProvider *v23; // rax
  CSnapComponentTelemetry *v24; // rcx
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-39h]
  CImmersiveMonitor *v27; // [rsp+30h] [rbp-29h] BYREF
  struct IApplicationView *v28; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v30; // [rsp+48h] [rbp-11h] BYREF
  __int64 v31; // [rsp+50h] [rbp-9h]
  __int64 v32; // [rsp+58h] [rbp-1h]
  HWND v33; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp+Fh] BYREF
  struct tagRECT v35; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v36[2]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = 1LL;
  v33 = a2;
  if ( a3 <= 1 )
  {
    v6 = *(CApplicationViewManager **)(a1 + 112);
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
    v7 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **))(*(_QWORD *)v6 + 48LL);
    if ( v7 == CApplicationViewManager::GetViewForHwnd )
      ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v6, a2, &v28);
    else
      ViewForHwnd = v7(v6, a2, &v28);
    v9 = ViewForHwnd;
    if ( ViewForHwnd < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28C,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)ViewForHwnd,
        v26);
      goto LABEL_19;
    }
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v10 = v28;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
    v31 = -1LL;
    v32 = -1LL;
    v11 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)v10 + 112LL);
    if ( v11 == CWinRTApplicationView::GetAppUserModelId )
      AppUserModelId = CWinRTApplicationView::GetAppUserModelId(v10, &v30);
    else
      AppUserModelId = v11(v10, &v30);
    v9 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v20 = (unsigned int)AppUserModelId;
      v21 = 655LL;
    }
    else
    {
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          v22 = v30;
          v23 = CSnapComponentTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
          {
            CSnapComponentTelemetry::Instance();
            CSnapComponentTelemetry::AppUnsnapped_(v24, v22, a2);
          }
        }
        goto LABEL_17;
      }
      v36[0] = 0LL;
      v36[1] = 0LL;
      AppPosition = CShellSnapComponent::_GetAppPosition(v13, v28, (struct Geometry::CRect *)v36);
      v9 = AppPosition;
      if ( AppPosition >= 0 )
      {
        v27 = 0LL;
        v15 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v16 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v15 + 56LL);
        if ( v16 == CWinRTApplicationView::GetMonitor )
          Monitor = CWinRTApplicationView::GetMonitor(v15, &v27);
        else
          Monitor = v16(v15, &v27);
        v9 = Monitor;
        if ( Monitor < 0 )
        {
          v25 = 665LL;
        }
        else
        {
          *(_QWORD *)&v35.left = 0LL;
          *(_QWORD *)&v35.right = 0LL;
          v18 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v27 + 88LL);
          if ( v18 == CImmersiveMonitor::GetWorkArea )
            WorkArea = CImmersiveMonitor::GetWorkArea(v27, &v35);
          else
            WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v18)(v27, &v35);
          v9 = WorkArea;
          if ( WorkArea >= 0 )
          {
            v34 = v30;
            v29 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v36, v27);
            CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
              &v29,
              (__int64)v36,
              (__int64)&v35,
              &v34,
              &v33);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_17:
            v9 = 0;
LABEL_18:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
LABEL_19:
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
            return v9;
          }
          v25 = 668LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)v9,
          v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_18;
      }
      v20 = (unsigned int)AppPosition;
      v21 = 662LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v20,
      v26);
    goto LABEL_18;
  }
  return result;
}
