/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180098050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800982D0 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180098438 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180098A6C (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180098BAC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(TouchpadGestureComponent *this)
{
  unsigned __int64 *p_celemCapacity; // rdi
  const _GUID *v3; // rdx
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  const _GUID *v6; // rdx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int value; // [rsp+50h] [rbp+18h] BYREF

  if ( SHRegGetBOOLWithREGSAM(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         L"ComponentEnabled",
         0,
         &v10) >= 0
    && !v10 )
  {
    return 0LL;
  }
  p_celemCapacity = &this->_rgPublish._celemCapacity;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureHandler> *)&this->_rgPublish._celemCapacity);
  Instance = TouchpadGestureHandler_CreateInstance(
               (ITouchpadSettingsManager *)this->m_gestureHandler.ptr_,
               v3,
               (void **)&this->_rgPublish._celemCapacity);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      Instance);
  }
  else
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           L"SwipeThresholdDelta",
           &value) >= 0 )
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)*p_celemCapacity + 48LL))(*p_celemCapacity, value);
    Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&this->gap40);
    v7 = TouchpadGestureInputProvider_CreateInstance(
           (ITouchpadGestureHandler *)*p_celemCapacity,
           v6,
           (void **)&this->gap40);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x58u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v7);
  }
  return v5;
}
