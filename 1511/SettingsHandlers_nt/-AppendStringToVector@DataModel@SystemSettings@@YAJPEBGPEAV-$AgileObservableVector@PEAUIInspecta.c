/*
 * XREFs of ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180064110
 * Callers:
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800643B0 (-GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800645C0 (-GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CInputMouseSetButtonConfiguration@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188E30 (-GetPossibleValues@CInputMouseSetButtonConfiguration@DataModel@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetPossibleValues@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189070 (-GetPossibleValues@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?GetPossibleValues@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018C7C0 (-GetPossibleValues@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetPossibleValues@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018C9E0 (-GetPossibleValues@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018CC00 (-GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018CE20 (-GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetPossibleValues@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D040 (-GetPossibleValues@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 *     ?GetPossibleValues@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180192D20 (-GetPossibleValues@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEA.c)
 *     ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801FA154 (-GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AppendStringToVector(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // ebx
  struct IInspectable *v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF

  v7 = a1;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v8, &v7);
  v4 = SystemSettings::DataModel::PropValueHelper::CreateString(*(HSTRING *)(v3 + 24), &v6);
  if ( v4 >= 0 )
    v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
           a2,
           0,
           (__int64)v6,
           1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
