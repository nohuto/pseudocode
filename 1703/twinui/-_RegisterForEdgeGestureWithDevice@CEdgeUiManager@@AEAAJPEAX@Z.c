/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180087294
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180085EE0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180087264 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, HWND__ *hDevice)
{
  const tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned int v5; // ebx
  HWND__ **p_hwndListener; // rdi
  unsigned __int64 v7; // rsi
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // r14
  CEdgeUiManager::EdgeInputEnableState edgeInputEnableState; // eax
  tagEDGY_LISTENER rgListeners[4]; // [rsp+20h] [rbp-B8h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(rgListeners, 0, sizeof(rgListeners));
  v5 = 0;
  p_hwndListener = &rgListeners[0].hwndListener;
  v7 = 0LL;
  rgInputs = this->_rgInputs;
  do
  {
    *(p_hwndListener - 1) = hDevice;
    *((tagEDGY_LOCATION *)p_hwndListener + 2) = EdgyLocationFromIndexArray[v7];
    edgeInputEnableState = this->_edgeInputEnableState;
    if ( edgeInputEnableState == Enabled || edgeInputEnableState == 2 && v7 - 2 > 1 )
      *p_hwndListener = rgInputs->ptr_->GetListenerHwnd(rgInputs->ptr_);
    else
      *p_hwndListener = 0LL;
    ++v7;
    ++rgInputs;
    p_hwndListener += 4;
  }
  while ( v7 < 4 );
  if ( !(unsigned int)RegisterEdgy(4LL, rgListeners) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
