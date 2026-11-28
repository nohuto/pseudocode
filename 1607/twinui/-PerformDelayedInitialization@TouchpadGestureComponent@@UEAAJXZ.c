/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1801351A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x180132A80 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180133080 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18013586C (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(TouchpadGestureComponent *this)
{
  struct ITouchpadGestureHandler **v2; // rdi
  const struct _GUID *v3; // rdx
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const struct _GUID *v7; // rdx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              L"ComponentEnabled",
              0,
              &v11) < 0
    || v11 )
  {
    v2 = (struct ITouchpadGestureHandler **)((char *)this + 56);
    Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((__int64 *)this + 7);
    Instance = TouchpadGestureHandler_CreateInstance(
                 *((struct ITouchpadSettingsManager **)this + 9),
                 v3,
                 (void **)this + 7);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v9 = 60LL;
    }
    else
    {
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             (const WCHAR *)L"SwipeThresholdDelta",
             &v12) >= 0 )
        (*(void (__fastcall **)(struct ITouchpadGestureHandler *, _QWORD))(*(_QWORD *)*v2 + 48LL))(*v2, v12);
      Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((char *)this + 64, v6);
      Instance = TouchpadGestureInputProvider_CreateInstance(*v2, v7, (void **)this + 8);
      v5 = Instance;
      if ( Instance >= 0 )
        return v5;
      v9 = 69LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
  return 0LL;
}
