/*
 * XREFs of ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x18047981C
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x180478320 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1804794D8 (--$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@.c)
 */

__int64 __fastcall TouchpadVolumeAction_CreateInstance(
        VolumeAction audioFlyoutController,
        IAudioFlyoutController *ppv,
        const _GUID *volumeAction,
        void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  VolumeAction volumeActiona[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  IAudioFlyoutController *arg2; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TouchpadVolumeAction> touchpadVolumeAction; // [rsp+50h] [rbp+18h] BYREF

  arg2 = ppv;
  *a4 = 0LL;
  touchpadVolumeAction.ptr_ = 0LL;
  volumeActiona[0] = Telemetry;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadVolumeAction);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
         &touchpadVolumeAction.ptr_,
         volumeActiona,
         &arg2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = touchpadVolumeAction.ptr_->QueryInterface(
           touchpadVolumeAction.ptr_,
           &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
           a4);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x51u,
        "shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
        v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x50u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadVolumeAction);
  return v6;
}
