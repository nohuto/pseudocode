/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1803F21AC
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1803F2C18 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1803E8E74 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VCLockScreenApplicationFlyout@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVCLockScreenApplicationFlyout@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VCLockScreenApplicationFlyout@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVCLockScreenApplicationFlyout@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVCLockScreenApplicationFlyout@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1803F1CF0 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VCLockScreenApplicationFlyout@@PEAUIPopup.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct IPopupWindow **a3)
{
  unsigned int v6; // ebx
  HRESULT v7; // edi
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int ScaleFactorForPart; // ebx
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCLockScreenApplicationFlyout__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rcx
  struct IPopupWindow *v21; // rcx
  __int64 v23[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v24; // [rsp+40h] [rbp-20h] BYREF
  __int128 v25; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v26; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 6);
      if ( v8 )
      {
        v13 = v8 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 48LL))(
                ppv,
                *((_QWORD *)this + 4),
                (char *)this + 40,
                v6,
                &v26);
      }
      else
      {
        v9 = *((_QWORD *)this + 4);
        v23[0] = *((_QWORD *)this + 5);
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, struct IPopupWindow **))(*(_QWORD *)ppv + 64LL))(
                ppv,
                v9,
                v23,
                &v26);
      }
      v7 = v10;
      if ( v10 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, v11);
        v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v26 + 232LL))(
               v26,
               (unsigned int)(339 * ScaleFactorForPart / 100));
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v26 + 224LL))(
                 v26,
                 (unsigned int)(344 * ScaleFactorForPart / 100));
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, char *))(*(_QWORD *)v26 + 32LL))(
                   v26,
                   (char *)this + 90);
            if ( v7 >= 0 )
            {
              DWORD2(v24) = 0;
              *(_QWORD *)&v24 = CLockScreenApplicationFlyout::_OnDismissCommand;
              v25 = v24;
              *(_QWORD *)&v24 = this;
              UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCLockScreenApplicationFlyout__AEAP84_EAAJPEAUIPopupWindow___Z_Z = ___Make_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCLockScreenApplicationFlyout__AEAP84_EAAJPEAUIPopupWindow___Z_Z(v23, (__int64 *)&v24, &v25);
              v19 = *UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCLockScreenApplicationFlyout__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
              *UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCLockScreenApplicationFlyout__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCLockScreenApplicationFlyout__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCLockScreenApplicationFlyout__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
              v20 = v23[0];
              if ( v23[0] )
              {
                v23[0] = 0LL;
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  v20,
                  v18);
              }
              v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v26 + 168LL))(v26, v19);
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v26
                                                                                                  + 344LL))(
                       v26,
                       a2);
                if ( v7 >= 0 )
                {
                  v21 = v26;
                  *a3 = v26;
                  (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v21 + 8LL))(v21);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
