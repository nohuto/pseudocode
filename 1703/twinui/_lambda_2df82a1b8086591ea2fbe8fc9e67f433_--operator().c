/*
 * XREFs of _lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator() @ 0x180478268
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x180478320 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x180479058 (-TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
        Microsoft::WRL::ComPtr<ITaskService> **modifierKeys,
        unsigned __int16 vKey,
        unsigned __int16 a3)
{
  Microsoft::WRL::ComPtr<ITaskService> *v3; // rbx
  const _GUID *v6; // r8
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *modifierKeys;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*modifierKeys);
  Instance = TouchpadKeyboardAction_CreateInstance(vKey, a3, v6, (void **)&v3->ptr_);
  v8 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x29u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      Instance);
  return v8;
}
