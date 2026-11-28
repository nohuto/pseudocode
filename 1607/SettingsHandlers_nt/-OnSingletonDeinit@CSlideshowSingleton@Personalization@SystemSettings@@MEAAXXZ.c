/*
 * XREFs of ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A5F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x1801A0DC0 (-_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV-$.c)
 *     ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A2C74 (-Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ecx
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
        &asc_1803AC2D0[479LL - v3],
        this);
  }
  SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize((SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176));
  *((_DWORD *)this + 236) = 1;
  *((_BYTE *)this + 948) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v4, (__int64 *)this + 122);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v5, (__int64 *)this + 123);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v6, (__int64 *)this + 124);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v7, (__int64 *)this + 125);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
        &asc_1803AC2D0[479LL - v8],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
