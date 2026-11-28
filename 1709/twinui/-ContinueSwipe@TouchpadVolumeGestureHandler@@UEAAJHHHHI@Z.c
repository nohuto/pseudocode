/*
 * XREFs of ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x18043F1E0
 * Callers:
 *     ?FinishSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x18043F290 (-FinishSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AEAAJK@Z @ 0x18043F450 (-ShowVolumePanel@TouchpadVolumeGestureHandler@@AEAAJK@Z.c)
 *     ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEBAJM@Z @ 0x18043F5D4 (-StepVolumeByValue@TouchpadVolumeGestureHandler@@AEBAJM@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::ContinueSwipe(
        TouchpadVolumeGestureHandler *this,
        int dx,
        int dy,
        int __formal)
{
  int v4; // ebx
  TouchpadVolumeGestureHandler *v5; // rsi
  HRESULT v6; // eax
  unsigned int v7; // edi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !LOBYTE(this->m_lastVolumeFlyoutTime) )
    dx = -dy;
  v4 = -dx;
  if ( !this->m_horizontal )
    v4 = dx;
  if ( !this->m_audioFlyoutController.ptr_ )
    return 0LL;
  v5 = (TouchpadVolumeGestureHandler *)((char *)this - 8);
  v6 = TouchpadVolumeGestureHandler::StepVolumeByValue(
         (TouchpadVolumeGestureHandler *)((char *)this - 8),
         (float)v4 * 0.00012500001);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC0u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v6);
    return v7;
  }
  v9 = TouchpadVolumeGestureHandler::ShowVolumePanel(v5, (v4 >> 31) + 10);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC1u,
    "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    v9);
  return v10;
}
