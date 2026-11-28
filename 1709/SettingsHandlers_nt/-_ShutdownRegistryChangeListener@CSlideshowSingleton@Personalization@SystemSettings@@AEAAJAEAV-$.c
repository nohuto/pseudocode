/*
 * XREFs of ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x18016CFF0
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x18016CC40 (-OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180171C60 (-OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(
        __int64 a1,
        __int64 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  }
  return v2;
}
