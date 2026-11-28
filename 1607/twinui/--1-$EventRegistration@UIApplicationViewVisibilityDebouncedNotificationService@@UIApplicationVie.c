/*
 * XREFs of ??1?$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@@EventRegistrationHelpers@@UEAA@XZ @ 0x180035C64
 * Callers:
 *     ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x180035540 (--_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::~EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
