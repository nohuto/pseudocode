/*
 * XREFs of ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E9CB8
 * Callers:
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E8524 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801E71BC (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801EA384 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801EA444 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 */

__int64 __fastcall _ActivateMusicAppInBackStack(
        HSTRING hstrAppUserModelId,
        HSTRING__ *hstrExtensionId,
        HSTRING__ *hstrVerb,
        IShellItemArray *pShellItemArray,
        IUnknown *pUnkSite)
{
  const wchar_t *StringRawBuffer; // rdi
  int ActivatedEventArgs; // ebx
  const wchar_t *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> spActionArgs; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActivationInfo; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionExecutionBroker> spActionExecutionBroker; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+48h] [rbp-29h] BYREF
  Windows::ApplicationModel::Actions::IActionActivationInfo *arg3; // [rsp+50h] [rbp-21h] BYREF
  Windows::ApplicationModel::Activation::IActivatedEventArgs *arg2; // [rsp+58h] [rbp-19h] BYREF
  HSTRING__ *arg1; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+68h] [rbp-9h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x27u,
      WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer);
  }
  spActivatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  ActivatedEventArgs = _CreateActivatedEventArgs(hstrVerb, pShellItemArray, &spActivatedEventArgs.ptr_);
  if ( ActivatedEventArgs >= 0 )
  {
    spActionExecutionBroker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
    ActivatedEventArgs = CoCreateInstance(
                           &CLSID_ActionExecutionBroker,
                           0LL,
                           4u,
                           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                           (LPVOID *)&spActionExecutionBroker.ptr_);
    if ( ActivatedEventArgs >= 0 )
    {
      spActivationInfo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
      v11 = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
      ActivatedEventArgs = _CreateActivationInfo(v11, pShellItemArray, &spActivationInfo.ptr_);
      if ( ActivatedEventArgs >= 0 )
      {
        IUnknown_SetSite(spActivationInfo.ptr_, pUnkSite);
        spActionArgs.ptr_ = 0LL;
        v22.hstr_ = 0LL;
        arg3 = spActivationInfo.ptr_;
        arg2 = spActivatedEventArgs.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, (const wchar_t *)a2.Data4, 0x13u, 0x12u);
        arg1 = v22.hstr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
        ActivatedEventArgs = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                               &spActionArgs.ptr_,
                               &arg1,
                               &arg2,
                               &arg3);
        if ( ActivatedEventArgs >= 0 )
        {
          ActivatedEventArgs = spActionArgs.ptr_->put_AppUserModelId(spActionArgs.ptr_, hstrAppUserModelId);
          if ( ActivatedEventArgs >= 0 )
          {
            ActivatedEventArgs = spActionArgs.ptr_->put_AppExtensionId(spActionArgs.ptr_, hstrExtensionId);
            if ( ActivatedEventArgs >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                Template_z(v12, &BackStackMusicPlay_Activate_App_Start, StringRawBuffer);
              ActivatedEventArgs = spActionExecutionBroker.ptr_->Execute(
                                     spActionExecutionBroker.ptr_,
                                     spActionArgs.ptr_);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                Template_z(v13, &BackStackMusicPlay_Activate_App_Stop, StringRawBuffer);
            }
          }
        }
        IUnknown_SetSite(spActivationInfo.ptr_, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x28u,
      WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer,
      ActivatedEventArgs);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  return (unsigned int)ActivatedEventArgs;
}
