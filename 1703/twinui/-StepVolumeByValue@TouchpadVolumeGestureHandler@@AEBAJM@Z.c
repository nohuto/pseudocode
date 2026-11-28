/*
 * XREFs of ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEBAJM@Z @ 0x180478BB4
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1804787C0 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StepVolumeByValue(TouchpadVolumeGestureHandler *this, float value)
{
  __int64 v3; // rdx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  float v7; // xmm6_4
  float v8; // xmm0_4
  _BOOL8 v9; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  float currentScalarLevel; // [rsp+50h] [rbp+8h] BYREF
  int muteState; // [rsp+60h] [rbp+18h] BYREF

  v4 = this->m_audioEndpointVolume.ptr_->GetMasterVolumeLevelScalar(
         this->m_audioEndpointVolume.ptr_,
         &currentScalarLevel);
  if ( v4 < 0 )
  {
    v5 = 110;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v4);
    return (unsigned int)v4;
  }
  v7 = 0.0;
  v8 = fminf(currentScalarLevel + value, 1.0);
  if ( v8 >= 0.0 )
    v7 = v8;
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - currentScalarLevel)) & _xmm) >= 0.00000011920929 )
  {
    v4 = ((__int64 (__fastcall *)(IAudioEndpointVolume *, __int64, _QWORD))this->m_audioEndpointVolume.ptr_->SetMasterVolumeLevelScalar)(
           this->m_audioEndpointVolume.ptr_,
           v3,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 116;
      goto LABEL_3;
    }
    v4 = this->m_audioEndpointVolume.ptr_->GetMute(this->m_audioEndpointVolume.ptr_, &muteState);
    if ( v4 < 0 )
    {
      v5 = 119;
      goto LABEL_3;
    }
    v9 = (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v7) & _xmm) < 0.00000011920929;
    if ( v9 != muteState )
    {
      v4 = this->m_audioEndpointVolume.ptr_->SetMute(this->m_audioEndpointVolume.ptr_, v9, 0LL);
      if ( v4 < 0 )
      {
        v5 = 128;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
