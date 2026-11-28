/*
 * XREFs of ?Invoke@TouchpadVolumeAction@@UEAAJXZ @ 0x180479720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1804795A8 (-GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadVolumeAction::Invoke(TouchpadVolumeAction *this)
{
  TouchpadVolumeAction *v2; // rcx
  HRESULT v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // edx
  IAudioEndpointVolume *ptr; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int muted; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAudioEndpointVolume> audioEndpoint; // [rsp+50h] [rbp+18h] BYREF

  audioEndpoint.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&audioEndpoint);
  v3 = TouchpadVolumeAction::GetAudioEndpoint(v2, &audioEndpoint.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( this->m_currentVolumeAction == Telemetry )
    {
      ptr = audioEndpoint.ptr_;
      v3 = audioEndpoint.ptr_->GetMute(audioEndpoint.ptr_, &muted);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 47;
        goto LABEL_10;
      }
      v3 = ptr->SetMute(ptr, muted == 0, 0LL);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 48;
        goto LABEL_10;
      }
      v3 = this->m_audioFlyoutController.ptr_->Show(this->m_audioFlyoutController.ptr_, 0, 8u);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 49;
        goto LABEL_10;
      }
    }
    v4 = 0;
    goto LABEL_12;
  }
  v5 = 40;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
    v3);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&audioEndpoint);
  return v4;
}
