/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1804CD788
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1804CD5F8 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800D511C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1804C741C (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1804C94A0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??$AddTask@V_lambda_3f6808404816212a0597dc6a88e0d3a5_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_3f6808404816212a0597dc6a88e0d3a5_@@@Z @ 0x1804CCEF8 (--$AddTask@V_lambda_3f6808404816212a0597dc6a88e0d3a5_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_3f.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVAccountsSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1804CD1D0 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWi.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CE21C (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1804CE568 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1804CE6FC (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  AccountsSettingsController *v19; // [rsp+68h] [rbp+38h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 27));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 104, a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 48));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 9) = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1
            && (int)AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            DWORD2(v17) = 0;
            *(_QWORD *)&v17 = AccountsSettingsController::OnDismissCommand;
            v19 = this;
            UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = ___Make_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v18, (__int64 *)&v19, &v17);
            v12 = *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
            *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
            v13 = v18;
            if ( v18 )
            {
              v18 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v13,
                v11);
            }
            if ( v12 )
              v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(
                      *((_QWORD *)this + 7),
                      v12);
            else
              v14 = -2147024882;
            if ( v14 < 0
              || (int)shell::TaskScheduler::CreateInstance(&stru_1806C4840, (struct TaskScheduler **)this + 15) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              v15 = *((_QWORD *)this + 15);
              v19 = (AccountsSettingsController *)*((_QWORD *)a3 + 3);
              shell::TaskScheduler::AddTask<_lambda_3f6808404816212a0597dc6a88e0d3a5_>(v15, &v19);
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              *((_BYTE *)a2 + 232) = 0;
            }
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
