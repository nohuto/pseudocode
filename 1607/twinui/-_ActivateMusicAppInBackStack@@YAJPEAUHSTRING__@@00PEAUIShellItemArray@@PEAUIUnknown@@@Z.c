/*
 * XREFs of ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802F0368
 * Callers:
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802EE97C (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1802AD0E4 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1802F0A48 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1802F0AE8 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 */

__int64 __fastcall _ActivateMusicAppInBackStack(
        HSTRING string,
        HSTRING a2,
        HSTRING a3,
        struct IShellItemArray *a4,
        struct IUnknown *punkSite)
{
  const wchar_t *StringRawBuffer; // rdi
  int ActivationInfo; // ebx
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-51h]
  Windows::ApplicationModel::Actions::CActionArgsImpl *v16; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  LPVOID v18; // [rsp+40h] [rbp-31h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v19; // [rsp+48h] [rbp-29h] BYREF
  IUnknown *v20; // [rsp+50h] [rbp-21h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v21; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v22; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v24; // [rsp+80h] [rbp+Fh]

  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x27u,
      (__int64)&WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer);
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v19);
  ActivationInfo = _CreateActivatedEventArgs(a3, a4, &v19);
  if ( ActivationInfo >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    ActivationInfo = CoCreateInstance(
                       &CLSID_ActionExecutionBroker,
                       0LL,
                       4u,
                       &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                       &v18);
    if ( ActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      ActivationInfo = _CreateActivationInfo(
                         v11,
                         a4,
                         (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&punk);
      if ( ActivationInfo >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        v16 = 0LL;
        v24 = 0LL;
        v20 = punk;
        v21 = v19;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Music.Play", 0x13u, 0x12u);
        v22 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        ActivationInfo = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                           &v16,
                           &v22,
                           &v21,
                           (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&v20);
        if ( ActivationInfo >= 0 )
        {
          ActivationInfo = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_QWORD *)v16 + 64LL))(
                             v16,
                             string);
          if ( ActivationInfo >= 0 )
          {
            ActivationInfo = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_QWORD *)v16 + 80LL))(
                               v16,
                               a2);
            if ( ActivationInfo >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_z(v12, &BackStackMusicPlay_Activate_App_Start, StringRawBuffer);
              ActivationInfo = (*(__int64 (__fastcall **)(LPVOID, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)v18 + 48LL))(
                                 v18,
                                 v16);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_z(v13, &BackStackMusicPlay_Activate_App_Stop, StringRawBuffer);
            }
          }
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    LODWORD(ppv) = ActivationInfo;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x28u,
      &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer,
      ppv);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v19);
  return (unsigned int)ActivationInfo;
}
