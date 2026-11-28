/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1804C979C (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800D511C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1804C741C (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ??$AddTask@V_lambda_bab0f061a1ed9c7c950995c179c50e0e_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_bab0f061a1ed9c7c950995c179c50e0e_@@@Z @ 0x1804C8D04 (--$AddTask@V_lambda_bab0f061a1ed9c7c950995c179c50e0e_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_ba.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1804C8FDC (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VSettingsController@@PEAUIPopupWindow@@@W.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1804C94A0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1804CA684 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1804CA950 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1804CAA08 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1804CAB9C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r12
  int v7; // esi
  struct DirectUI::IElementListener *v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v11; // cl
  int v12; // edx
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int128 v20; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+40h] BYREF
  SettingsController *v22; // [rsp+88h] [rbp+48h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 27));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 184, a2);
    if ( v7 >= 0 )
    {
      v8 = this ? (SettingsController *)((char *)this + 48) : 0LL;
      v7 = DirectUI::Element::AddListener(a2, v8);
      if ( v7 >= 0 )
      {
        v9 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v9);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
  }
  v11 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v11;
  if ( v7 >= 0 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v12 != 1 || v11 )
    {
      if ( v12 )
      {
        SettingsController::_ShowSystemAppCommands(this);
        *((_QWORD *)a2 + 30) = *((_QWORD *)this + 16);
      }
    }
    else if ( (int)SettingsController::_StartTimers(this) >= 0 )
    {
      DWORD2(v20) = 0;
      *(_QWORD *)&v20 = SettingsController::OnDismissCommand;
      v22 = this;
      UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = ___Make_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v21, (__int64 *)&v22, &v20);
      v15 = *UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
      *UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
      v16 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v16,
          v14);
      }
      if ( v15 )
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), v15);
      else
        v17 = -2147024882;
      if ( v17 < 0
        || (int)shell::TaskScheduler::CreateInstance(&stru_1806C4668, (struct TaskScheduler **)this + 25) < 0
        || (v18 = *((_QWORD *)this + 25),
            v22 = (SettingsController *)*((_QWORD *)a3 + 3),
            shell::TaskScheduler::AddTask<_lambda_bab0f061a1ed9c7c950995c179c50e0e_>(v18, &v22),
            (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (unsigned __int16 **)this + 17,
                   L"ms-windows-store:Review?PFN=%s",
                   *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (unsigned __int16 **)this + 20,
                  L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                  *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0 )
      {
        SettingsController::_StopTimers(this);
      }
      else
      {
        SettingsController::_ScheduleLoadAppCommands(this);
        *((_BYTE *)a2 + 232) = 0;
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v7;
}
