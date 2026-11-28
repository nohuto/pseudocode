/*
 * XREFs of ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180339990
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180337690 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1803377E0 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1803378B0 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Ac.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1803379D0 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180337AF0 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180339BA8 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AC89C (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1802AD0E4 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1802AD934 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180339710 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x180339F98 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180342008 (-SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIAct.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
        HSTRING *a1,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a2,
        HSTRING a3,
        int a4,
        HWND hWnd,
        int a6,
        HSTRING a7,
        __int64 a8,
        HSTRING string)
{
  int v12; // ebx
  BOOL v13; // eax
  int v14; // edi
  HSTRING v15; // rdi
  HSTRING *v16; // r8
  Windows::ApplicationModel::Actions::CActionArgsImpl *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v20; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-10h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v23; // [rsp+88h] [rbp+28h] BYREF
  HSTRING v24; // [rsp+90h] [rbp+30h] BYREF

  v24 = a3;
  v23 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v12 = CoCreateInstance(
          &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
          0LL,
          4u,
          &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
          &ppv);
  if ( v12 >= 0 )
  {
    v13 = IsWindow(hWnd);
    LODWORD(v18) = a4;
    v19 = 0LL;
    v22[0] = (unsigned __int64)hWnd & -(__int64)v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
            &v19,
            v22,
            &a7,
            (int *)&v18);
    if ( v12 >= 0 )
    {
      v14 = a6;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v19 + 80) + 72LL))(
              v19 + 80,
              `Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::s_GetSearchViewFromActivationSource'::`2'::s_SearchViewMap[a6]);
      if ( v12 >= 0 )
      {
        if ( ((v14 - 1) & 0xFFFFFFFD) == 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v19 + 80) + 88LL))(v19 + 80, a8);
        v22[0] = 0LL;
        v12 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
                &v19,
                v22);
        if ( v12 >= 0 )
        {
          v18 = 0LL;
          v20 = (HSTRING)v22[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v12 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                  &v18,
                  &v24,
                  &v23,
                  (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&v20);
          if ( v12 >= 0 )
          {
            v15 = string;
            if ( string && !WindowsIsStringEmpty(string) )
              v12 = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_QWORD *)v18 + 64LL))(
                      v18,
                      v15);
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(LPVOID, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      v18);
              if ( v12 >= 0 )
              {
                v20 = 0LL;
                WindowsDeleteString(0LL);
                v20 = 0LL;
                if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
                            a2,
                            (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)&v20,
                            v16) >= 0 )
                  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
                    a1,
                    v20);
                Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)a1);
                WindowsDeleteString(v20);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v12;
}
