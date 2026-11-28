/*
 * XREFs of ??1?$EventRegistration@UITabletModeController@@UITabletModeChangeListener@@@EventRegistrationHelpers@@UEAA@XZ @ 0x18001C664
 * Callers:
 *     ??_GTabletModeChangeRegistration@@UEAAPEAXI@Z @ 0x18001BF10 (--_GTabletModeChangeRegistration@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventRegistration<ITabletModeController,ITabletModeChangeListener>::~EventRegistration<ITabletModeController,ITabletModeChangeListener>(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
